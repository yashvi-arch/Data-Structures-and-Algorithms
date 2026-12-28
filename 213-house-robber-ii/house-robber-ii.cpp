class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        int take1=0;
        int take2=0;
        int skip1=0;
        int skip2=0;
        if(n==1) return nums[0];
        vector<int>dp1(n+1,0);
        vector<int>dp2(n+1,0);
        dp1[1]=nums[0];
        dp2[2]=nums[1];
        for(int i=2;i<=n-1;i++){
            take1=nums[i-1]+dp1[i-2];
            skip1=dp1[i-1];
            dp1[i]=max(take1,skip1);
        }
        for(int i=3;i<=n;i++){
            take2=nums[i-1]+dp2[i-2];
            skip2=dp2[i-1];
            dp2[i]=max(take2,skip2);
        }
        return max(dp1[n-1],dp2[n]);
        
    }
};