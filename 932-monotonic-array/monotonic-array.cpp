class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int inc_count = 0;
        int dec_count = 0;

        int n = nums.size();

        for(int i=0; i<nums.size()-1; i++){
            if(nums[i] >= nums[i+1]){
                inc_count++;
            }
        }

        for(int i=0; i<nums.size()-1; i++){
            if(nums[i] <= nums[i+1]){
                dec_count++;
            }
        }

        if(inc_count == n-1 || dec_count == n-1){
            return true;
        }


        return false;
    }
};