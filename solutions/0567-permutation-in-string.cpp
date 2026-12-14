class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length()>s2.length()) return false;
        for(int l=0;l<=s2.length()-s1.length();l++){
            int count1[26] = {0};
            int count2[26] = {0};
            for(int i=0;i<s1.length();i++){
                count1[s1[i]-'a']++;
            }
            for(int k=l;k<l+s1.length();k++){
                count2[s2[k]-'a']++;
            }
            bool same = true;

            for (int i = 0; i < 26; i++) {
                if (count1[i] != count2[i]) {
                    same = false;
                    break;
                }
            }
            if(same) return same;
        }
        return false;
    }
};
