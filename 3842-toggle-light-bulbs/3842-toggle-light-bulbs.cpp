class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans(101,0);
        for(int i = 0 ;i< bulbs.size();i++)
        {
            ans[bulbs[i]]++;
        }
        vector<int> result;
        for(int i = 0 ; i <=100;i++)        
        {
            if(ans[i]%2== 1)  result.push_back(i);  
        }
        return result;

    }
};