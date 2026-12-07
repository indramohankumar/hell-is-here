class Solution {
public:
int solve(vector<int>&nums,int end ,int i , vector<int>&dp){
    int n =nums.size();
    if(i>end) return 0;
    if(dp[i]!=-1) return dp[i];
    int rob=nums[i]+solve(nums,end,i+2,dp);
    int skip=solve(nums,end,i+1,dp);
    return dp[i]=max(rob,skip);
}
    int rob(vector<int>& nums) {
        int n =nums.size();
      if(n == 1) return nums[0];

        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);
        return max(solve(nums,  n-2,0,dp1), solve(nums,  n-1,1,dp2));

    }
};