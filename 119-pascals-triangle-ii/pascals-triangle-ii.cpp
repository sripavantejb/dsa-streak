class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<vector<int>>ans;
        vector<int>curr;

        for(int i=0; i<=rowIndex; i++){
            if(i == 0){
                ans.push_back({1});
            }else if(i ==1){
                ans.push_back({1,1});
                curr = {1,1};
            }else{
                vector<int>temp;
                temp.push_back(1);
                for(int j=0; j<curr.size()-1; j++){
                    temp.push_back(curr[j] + curr[j+1]);
                }
                temp.push_back(1);
                ans.push_back(temp);
                curr = temp;
            }
        }
        return ans[rowIndex];
        
    }
};