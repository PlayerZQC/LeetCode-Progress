class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string result = "";
        int i = 0;
        if(strs.at(0) == "") return result;
        if(strs.size()<2) return strs.at(0);
        while(strs.at(0).substr(i,1) == strs.at(1).substr(i,1) &&i<strs.at(0).length()){
            for(int j=1;j<strs.size();j++){
                if(strs.at(0).substr(i,1)!=strs.at(j).substr(i,1)) return result;
            }
            result += strs.at(0).substr(i,1);
            i++;
        }
        return result;
    }
};
