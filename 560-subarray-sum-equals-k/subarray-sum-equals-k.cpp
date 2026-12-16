class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
            int sum = 0;
            int count = 0;
            int n = nums.size();
            map<int, int>mpp;
            mpp[0] = 1;

            for(int i=0; i<n; i++){
                sum += nums[i];
                int required_sum = sum-k;
                if(mpp.find(required_sum) != mpp.end()){
                    count += mpp[required_sum];
                }
                mpp[sum]++;

            }

    return count;  
    }
};