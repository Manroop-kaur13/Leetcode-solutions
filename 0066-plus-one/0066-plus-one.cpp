class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int carry=1;
        for(int i=digits.size()-1;i>=0;i--){
            int n=digits[i]+carry;
            if(n>9){carry=1; digits[i]=n%10;}
            else{carry=0; digits[i]=n;}
        }
        if(carry){
            digits.insert(digits.begin(),1);
        }
        return digits;
    }
};