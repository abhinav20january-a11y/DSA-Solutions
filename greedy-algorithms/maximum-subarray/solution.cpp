class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxs=nums[0];
        int sum=0;
        for(int x:nums){
            sum+=x;
            maxs=max(maxs,sum);
            if(sum<0){
                sum=0;

            }
        }
        return maxs;


        
    }
};
