class Solution {
public:
    int minDeletion(string s, int k) {
        //maintain distinct characters seen so far
        //char c - 'a'
        vector<int> count(26);
        for (char c : s) count[c - 'a']++;
        sort(count.begin(), count.end(), greater<int>());

        int removal = 0;
        for (int i = k; i < count.size(); i++) removal += count[i];

        return removal;
    }
};