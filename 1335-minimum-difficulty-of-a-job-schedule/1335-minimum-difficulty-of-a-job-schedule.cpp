class Solution {
public:
int solve(vector<int>&jobDifficulty,int n, int idx ,int d,vector<vector<int>>&dp){
if(d==1){
    int maxD=0;

for(int i =idx;i<n ;i++){
    maxD=max(maxD,jobDifficulty[i]);
}
return maxD;
}
if(dp[idx][d]!=-1) return dp[idx][d];
 int maxD=0;
 int final=INT_MAX;
 for(int i=idx;i<=n-d;i++){
     maxD=max(maxD,jobDifficulty[i]);
    int result=maxD+solve(jobDifficulty,n,i+1,d-1,dp);
 
 final=min(final,result);
 }
 return dp[idx][d]=final ;
}
    int minDifficulty(vector<int>& jobDifficulty, int d) {
        int n =jobDifficulty.size();
        if(n<d) return -1;
              vector<vector<int>> dp(n, vector<int>(d+1, -1));
         return solve(jobDifficulty,n,0,d,dp);
    }
};