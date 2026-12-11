class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        vector<long long>left(nums.size());
         vector<long long>right(nums.size());
        int sum=0;
        left[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            left[i]=left[i-1]+nums[i];
        }
        right[nums.size()-1]=nums[nums.size()-1];
         for(int i=nums.size()-2;i>=0;i--){
            right[i]=right[i+1]+nums[i];

        }
        int cnt=0;
        for(int i=0;i<nums.size()-1;i++){
            if(left[i]>=right[i+1]){
                cnt++;
            }
        }
        return cnt;

        
    }
};
