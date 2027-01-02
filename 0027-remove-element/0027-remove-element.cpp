class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i=nums.size()-1;
        if(nums.size()==0){return 0;}
        for(int j=0;j<=i;j++){
            if(nums[j]==val){
                while(nums[i]==val && i>j){i--;}
                int temp=nums[i];
                nums[i]=nums[j];
                nums[j]=temp;
                i--;
            }
        }
        if(i<0){
            return 0;
        }
        else{return i+1;}
        
    }
};