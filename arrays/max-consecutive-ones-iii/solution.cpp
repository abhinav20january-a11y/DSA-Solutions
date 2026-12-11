class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int r=0;
        int l=0;
        int zeros=0;
        int mcnt=0;
        int cnt=0;
        int n=nums.size();
        while(r<n){
            if(nums[r]==0){
                zeros++;
            }
            while(zeros>k){
                if(nums[l]==0){
                    zeros--;
                }
                l++;
            }
            cnt=r-l+1;
            mcnt=max(cnt,mcnt);
            r++;
        }
        
        return mcnt;

        
        
    }
};
