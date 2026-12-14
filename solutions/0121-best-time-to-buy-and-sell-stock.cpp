class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min = prices.at(0);
        int max = 0;
        for(int i=0;i<prices.size();i++){
            if(min>prices.at(i)) min = prices.at(i);
            if(max<prices.at(i)-min) max = prices.at(i)-min;
        }
        return max;
    }
};
