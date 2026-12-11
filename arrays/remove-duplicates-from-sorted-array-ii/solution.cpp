class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int r=2;
        int l=2;

        if (nums.size() <= 2) {
            return nums.size();
        }
        while(r<nums.size()){
            if(nums[r]!=nums[l-2]){
                nums[l]=nums[r];
                l++;
            }
            r++;

        }
        return l;
        
    }
};
