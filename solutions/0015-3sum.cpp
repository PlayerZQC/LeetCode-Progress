class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> vec;
        sort(nums.begin(),nums.end());
        int sum;
        int i;
        int right;
        int left;
        for(i=0;i<nums.size();i++){
            right = i+1;
            left = nums.size()-1;
            if(i>0&&nums.at(i)==nums.at(i-1)) continue;
            while(right<left){
                sum=nums.at(i)+nums.at(right)+nums.at(left);
                if(sum>0) left--;
                else if(sum<0) right++;
                else {
                    vec.push_back({nums.at(i),nums.at(right),nums.at(left)});
                    right++;
                    left--;
                    while(nums.at(right)==nums.at(right-1)&&right<left) right++;
                    while(nums.at(left)==nums.at(left+1)&&right<left) left--;
                }
            }
        }
        return vec;
    }
};
