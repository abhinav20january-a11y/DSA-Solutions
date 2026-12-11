class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int minp=0;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            minp=min(minp,sum);
        }
        return 1-minp;


        
    }
};
