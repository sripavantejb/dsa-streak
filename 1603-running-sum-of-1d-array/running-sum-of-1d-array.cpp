class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {

        vector<int>ans;
        int curr_sum = 0;

        for(int i=0; i<nums.size(); i++){
            curr_sum += nums[i];
            ans.push_back(curr_sum);
        }
    
    return ans;
        
    }
};