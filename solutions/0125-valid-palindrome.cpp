class Solution {
public:
    bool isPalindrome(string s) {
        string forward="";
        string backward="";
        int j=s.length()-1;
        for(int i=0;i<s.length();i++){
            if(isalpha(s[i])||isdigit(s[i])) forward+=tolower(s[i]);
            if(isalpha(s[j])||isdigit(s[j])) backward+=tolower(s[j]);
            j--;
        }
        if(forward!=backward) return false;
        return true;
    }
};
