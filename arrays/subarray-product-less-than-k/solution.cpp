class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {

        int cnt=0;
        int product =1;
        int n=nums.size();
        int l=0;
        int r=0;
        while(r<n){
            product=product*nums[r];
            while(product>=k && l<=r){
                product=product/nums[l];
                l++;

            }
            cnt+=r-l+1;
            
            r++;
        }
        return cnt;
        
    }
};
