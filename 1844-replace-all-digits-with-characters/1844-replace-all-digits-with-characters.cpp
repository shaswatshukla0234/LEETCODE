class Solution {
public:
    string replaceDigits(string s) {
        string str;
        for(int i = 0 ; i < s.size() ;i++)
        {
            if(i%2 != 0)
            {
                char c = s[i-1];
                c += (s[i] - '0');
                str += c;
                continue;
            }
            str+= s[i];
        }
        return str;
    }
};