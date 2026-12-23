#include <string>

using namespace std;

class Solution {
public:
    long long appealSum(const string& s) {
        const long long n = static_cast<long long>(s.size());
        long long last[26];
        for (int i = 0; i < 26; ++i) {
            last[i] = -1;
        }

        long long total_appeal = 0;
        const char* data = s.data();

        for (long long i = 0; i < n; ++i) {
            const int c = data[i] - 'a';
            // Number of substrings where data[i] is the FIRST occurrence of character c:
            // Starts at any index in (last[c], i] -> (i - last[c]) choices
            // Ends at any index in [i, n - 1]     -> (n - i) choices
            total_appeal += (i - last[c]) * (n - i);
            last[c] = i;
        }

        return total_appeal;
    }
};