class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0;
        int r=0;
        int max=0;
        for(int i=0;i<s.length();i++){
            int j=l;
            while(j<r){
                if(s[j]==s[r]){
                    l++;
                    j=l-1;
                }
                j++;
            }
            if(r-l+1>max) max = r-l+1;
            r++;
        }
        return max;
    }
};
