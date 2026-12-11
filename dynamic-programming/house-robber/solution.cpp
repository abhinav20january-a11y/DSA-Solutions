class Solution {
public:
    int dp[101];
    int f(vector<int>& nums,int i){
        if(i>=nums.size()){
            return 0;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
        int take=nums[i]+f(nums,i+2);
         int nottake=f(nums,i+1);
         dp[i] =max(take,nottake);
         return dp[i];


    }
    int rob(vector<int>& nums) {
       
        for(int i=0;i<101;i++){
            dp[i]=-1;

        }
        int a=f(nums,0);
        return a;
        
    }
};
