class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<pair<int,int>>indexes;

        int m = matrix.size();
        int n = matrix[0].size();


        for(int i=0; i<m; i++){
            for(int j=0;j<n; j++){
                if(matrix[i][j] == 0){
                    indexes.push_back({i,j});
                }
            }
        }

        for(int i=0; i<indexes.size(); i++){
            int row = indexes[i].first;
            int col = indexes[i].second;

            //set zeroes for theindexex in the indexex pairs pushed 
            // for cols
            for(int j = 0; j<n; j++){
                matrix[row][j] = 0;
            }

            for(int j=0; j<m; j++){
                matrix[j][col] = 0;
            }

        }


         
        
    }
};