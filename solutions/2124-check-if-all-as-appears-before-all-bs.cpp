class Solution {
public:
    bool checkString(string s) {
        int c=0;
        int i=0;
        int j=s.length()-1;
        while(s[i]=='a'&&i<s.length()){
            c++;
            i++;
        }
        while(j>=0&&s[j]=='b'){
            c++;
            j--;
        }
        if(c!=s.length()) return false;
        return true;
    }
};
