class Solution {
public:
    int lengthOfLastWord(string s) {
        bool t=true;
        int c=0;
        int i=s.length()-1;
        while(s.substr(i,1)==" ") i--;
        while(i>=0&&s.substr(i,1)!=" "){
            c++;
            i--;
        }
        return c;
    }
};
