class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int m1=0,left=0,right=0;
        unordered_map<char,int> count;
        for(right;right<s.size();right++)
        {
            count[s[right]]++;
            while(count[s[right]]>1)
            {
                count[s[left]]--;
                if(count[s[left]]==0){count.erase(s[left]);}
                left++;
            }
            m1=max(m1,right-left+1);
        }
        return m1;
    }
};