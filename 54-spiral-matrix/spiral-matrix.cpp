class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<int>ans;
        while(!matrix.empty() && !matrix[0].empty()){
            //step1
            int j=0;
            while(j<matrix[0].size()){
                ans.push_back(matrix[0][j]);
                j++;
            }
            matrix.erase(matrix.begin());

            if(matrix.empty()) break;

            //step2
            int i=0;
            while(i<matrix.size()){
                if(matrix[i].empty()) break;
                ans.push_back(matrix[i].back());
                matrix[i].pop_back();
                i++;
            }
            if(matrix.empty() || matrix[0].empty()) break;
            //step3
            j=matrix.back().size()-1;
            while(j>=0){
                ans.push_back(matrix.back()[j]);
                j--;
            }
            matrix.pop_back();    
            if(matrix.empty() || matrix[0].empty()) break;    

            //step4
            i=matrix.size()-1;
            while(i>=0){
                ans.push_back(matrix[i][0]);
                i--;
            }
            for(int i=0;i<matrix.size();i++){
                matrix[i].erase(matrix[i].begin());
            }
        }
        return ans;
        
    }
};