class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0;
        int j=numbers.size()-1;
        
        vector<int> num;
        while(i<j){
            int left = numbers.at(i);
            int right = numbers.at(j);
            if(right+left>target) j--;
            else if(right+left<target) i++;
            else{
                num.push_back(i+1);
                num.push_back(j+1);
                i++;
                j--;
            }
        }
        return num;
    }
};
