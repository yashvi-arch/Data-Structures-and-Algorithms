class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n+1,0);
        dp[0]=nums[0];
        if(n==1){
            return dp[0];
        }
        dp[1]=max(nums[0],nums[1]);
        int pick=0;
        int notpick=0;
        for(int i=2;i<n;i++){
            pick=nums[i]+dp[i-2];
            notpick=dp[i-1];

            dp[i]=max(pick,notpick);
        }
        return dp[n-1];
        
        
    }
};