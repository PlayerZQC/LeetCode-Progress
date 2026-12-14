class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int i;
        int c = 0;
        for(int I:digits){
            if(I==9) c++;
        }

        int len = digits.size();

        if(c==len) len++;

        vector<int> digit(len);

        if(digit.size()>digits.size()){
            digit.at(0) = 1;
            return digit;
        }
        else digit = digits;

        if(digit.at(len-1)+1!=10) digit.at(len-1)+=1;
        else{
            i = len-1;
            while(digit.at(i)==9){
                digit.at(i) = 0;
                i--;
            }
            digit.at(i) +=1;
        }
        return digit;
        
        
    }
};
