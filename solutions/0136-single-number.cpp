class Solution {
public:
    int singleNumber(vector<int>& nums) {
        if(nums.size()==1) return nums.at(0);
        sort(nums.begin(),nums.end());
        int i;
        for(i=0;i<nums.size()-1;i++){
            if(nums.at(i)==nums.at(i+1)) i++;
            else return nums.at(i);
            if(i==nums.size()-1) return nums.at(i);
        }
        return nums.at(i);
    }
};
