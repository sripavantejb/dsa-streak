class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int maxi = INT_MIN;
        int curr = 0;
        int total_sum = 0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            total_sum += nums[i];
            curr += nums[i];
            if(curr > maxi){
                maxi = curr;
            }
            
            if(curr < 0){
                curr = 0;
            }
        }
        
        int curr_mini = 0;
        int mini = INT_MAX;
        for(int i=0; i<n; i++){
            curr_mini += nums[i];
            if(curr_mini < mini){
                mini = curr_mini;
            }
            
            
            if(curr_mini > 0){
                curr_mini = 0;
            }
        }
        
        
        if(maxi < 0){
            return maxi;
        }
        
    return max(maxi, total_sum - mini);
    }
};
