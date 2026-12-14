class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> str;
        int i=0;
        int j=0;
        while(i<nums.size()){
            string s = to_string(nums.at(i));
            while(j+1<nums.size()&&nums.at(j+1)==nums.at(j)+1) j++;
            if(j!=i) s=s+"->"+to_string(nums.at(j));
            str.push_back(s);
            i = j+1;
            j=i;
        }
        return str;
    }
};
