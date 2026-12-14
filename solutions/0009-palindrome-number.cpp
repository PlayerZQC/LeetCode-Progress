class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        string s = to_string(x);
        for(int i=0;i<s.length();i++){
            if(s[s.length()-1-i]!=s[i]) return false;
        }
        return true;
    }
};
