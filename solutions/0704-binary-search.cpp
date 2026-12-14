class Solution {
public:
    int search(vector<int>& nums, int target) {
         int r=nums.size()-1;
        int l=0;
        int mid = l+(r-l)/2;
        while(l<=r){
            if(nums.at(mid)==target) return mid;
            if(nums.at(mid)>target) r = mid-1;
            else l = mid+1;
            mid = l+(r-l)/2;
        }
        return -1;
    }
};
