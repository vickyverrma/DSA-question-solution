class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        // this is not the optimal solution its tc = O(n)
        int xoor = 0;
        for(int i = 0; i<nums.size(); i++){
            xoor ^= nums[i];
        }
        return xoor;
    }
};