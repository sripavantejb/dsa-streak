class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int min_sum = 0;
        int max_sum = 0;
        int n = nums.size();
        
        //find the atmost max sum first
        int curr_max = 0;
        for(int i=0; i<nums.size(); i++){
            curr_max += nums[i];
            max_sum = max(max_sum, curr_max);
            if(curr_max < 0){
                curr_max = 0;
            }
        }

        //find the atmost min sum;
        int curr_min = 0;
        for(int i=0; i<n; i++){
            curr_min += nums[i];
            min_sum = min(min_sum, curr_min);
            if(curr_min > 0){
                curr_min = 0;
            }
        }

    int ans = max(abs(min_sum), abs(max_sum));

    return ans; 
    }
};