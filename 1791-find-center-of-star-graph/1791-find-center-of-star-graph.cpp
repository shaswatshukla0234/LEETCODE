class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> mp;
        for(auto edge : edges)
        {
            int u = edge[0];
            int v = edge[1];
            mp[u].push_back(v);
            mp[v].push_back(u);
        }
        int n = mp.size();
        for(auto  i : mp )
        {
            int count = 0 ;
            for(auto  j : i.second)
            {
                count++;
            }   
            if(count == n-1)    return i.first;
        }
        return 0;

    }
};