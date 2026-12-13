class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='0'&&s[i]<='9')
            {
                s[i]=((int)s[i]-'0')+s[i-1];
            }

        }
        return s;
    }
};