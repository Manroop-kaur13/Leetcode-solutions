class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> num;
        for(int i:nums){
            if(num.count(i)){
                return true;
            }
            num.insert(i);
        }
        return false;
    }
};