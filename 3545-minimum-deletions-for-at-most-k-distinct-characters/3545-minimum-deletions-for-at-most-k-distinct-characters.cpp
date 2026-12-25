class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;
        int distinct  = 0;
        for(int i =  0 ; i < s.size();i++)
        {
            mp[s[i]]++;
            if(mp[s[i]] == 1)   distinct++;
        }
        vector<pair<char, int>> v(mp.begin(), mp.end());
        sort(v.begin(), v.end(), [](auto &a, auto &b) {
    return a.second < b.second;
});
int count = 0 ;
distinct -= k;
for(auto a  : v)
{
    if(distinct <= 0)   return count ;
    count += a.second;
    distinct--;
}
return count;
    }
};