class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {

        int left_sum = 0;
        int right_sum = 0;
        int n = nums.size();
        vector<int>left;
        left.push_back(0);
        vector<int>right;
        right.push_back(0);

        for(int i=0; i<n-1; i++){
            left_sum = left_sum + nums[i];
            left.push_back(left_sum);
        }
        
        // for(int i=0; i<left.size(); i++){
        //     cout<<left[i]<< " ";
        // }

        for(int i=n-1; i > 0; i--){
            right_sum = right_sum + nums[i];
            right.push_back(right_sum);
        }

        reverse(right.begin(), right.end());
        
        // for(int i=0; i<right.size(); i++){
        //     cout<<right[i]<< " ";
        // }

        vector<int>ans;
        for(int i=0; i<n; i++){
            ans.push_back(abs(left[i] - right[i]));
        }
    return ans; 
    }
};