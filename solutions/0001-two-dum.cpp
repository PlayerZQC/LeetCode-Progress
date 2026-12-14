class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i;
        int j;
        vector<int> sum;
        for(i=0;i<nums.size()-1;i++){
            for(j=1+i;j<nums.size();j++){
                if(nums.at(i)+nums.at(j)==target&&i!=j){
                    sum.push_back(i);
                    sum.push_back(j);
                }
            }
        }
        return sum;
    }
};
