class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        int n=edges.size();
        for(int i=0;i<n;i++){
            int p=edges[i][0],q=edges[i][1];
            mp[p]++;mp[q]++;
        }
        for(auto i:mp){
            if(i.second==n)return i.first;
        }
        return -1;
    }
};