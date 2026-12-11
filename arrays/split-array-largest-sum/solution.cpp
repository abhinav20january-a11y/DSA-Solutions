class Solution {

public:
    bool f(vector<int>& nums, int k,int s){
        int sum=0;
        int sub=1;
        for(int i=0;i<nums.size();i++){
            if(sum+nums[i]<=s){
                sum+=nums[i];
            }
            else{
                sub++;
                sum=nums[i];
            }
        }
        if(sub<=k){
            return true;
        }
        return false;
    }
    int splitArray(vector<int>& nums, int k) {
        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);
        while(low<=high){
            int mid=low+(high-low)/2;
            if(f(nums,k,mid)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
            
        }
        return low;
        
    }
};
