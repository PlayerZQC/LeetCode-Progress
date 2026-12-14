class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int c = matrix.at(0).size();
        int l = 0;
        int r = matrix.size()*c-1;
        while(l<=r){
            int mid = l+(r-l)/2;
            if(matrix.at(mid/c).at(mid%c)==target) return true;
            else if (target > matrix.at(mid/c).at(mid%c)) l=mid+1;
            else r = mid-1;
        }
        return false;
    }
};
