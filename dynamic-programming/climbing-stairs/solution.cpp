class Solution {
    int f(vector<int>&dp,int n){
        if(n==0)return 1;
        if(n==1)return 1;
        if (dp[n]!=-1){
            return dp[n];
        }
        int l=f(dp,n-1);
        int r=f(dp,n-2);
        dp[n]=l+r;
        return dp[n];
    }
public:
    int climbStairs(int n) {
       vector<int>dp(n+1,-1);
       int a=f(dp,n);
       return a;



    
        
    }
};
