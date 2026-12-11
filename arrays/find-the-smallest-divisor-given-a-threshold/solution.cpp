class Solution {
public:
    int f(vector<int>& nums, int d){
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=(nums[i]+d-1)/d;
            
        }
        return sum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1;
        int max=*max_element(nums.begin(),nums.end());
        int high=max;
        while(low<=high){
            int mid=low+(high-low)/2;
            int div=f(nums,mid);
            if(div<=threshold){
                high=mid-1;
            }
            else{
            low=mid+1;}
        }
        return low;
        



        
    }
};
