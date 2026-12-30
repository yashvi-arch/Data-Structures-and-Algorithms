class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        vector<int>temp(n+1,-1);
        for(int i=0;i<n;i++){
            temp[nums[i]]=1;
        }
        for(int i=1;i<temp.size();i++){
            if(temp[i]==-1){
                ans.push_back(i);
            }
        }
        return ans;
        
    }
};