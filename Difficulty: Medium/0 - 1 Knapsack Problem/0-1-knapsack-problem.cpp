class Solution {
  public:
  int fxn(int W,int n, int i, vector<int> &val,vector<int> &wt, vector<vector<int>> &dp){
      if(i == n || W == 0) return 0;
      if(dp[i][W]!=-1) return dp[i][W];
      if(wt[i]>W)
      return dp[i][W] = fxn(W,n,i+1,val,wt,dp);
      
      int yes = val[i] + fxn(W-wt[i],n,i+1,val,wt,dp);
      int no = fxn(W,n,i+1,val,wt,dp);
      return dp[i][W] = max(yes,no);
  }
    int knapsack(int W, vector<int> &val, vector<int> &wt) {
        int n = val.size();
        vector<vector<int>>dp(n, vector<int>(W+1,-1));
        return fxn(W,n,0,val,wt,dp);
        
    }
};