class Solution {
public:
   int atmost(vector<int>&nums, int k){
        map<int,int>mp;
        int l=0;
        int r=0;
        int n=nums.size();
        int cnt=0;
        while(r<n){
            mp[nums[r]]++;
            while(mp.size()>k){
                mp[nums[l]]--;
                if(mp[nums[l]]==0){
                    mp.erase(nums[l]);
                }
                l++;
            }
             
            cnt+=r-l+1;
            
            r++;
        }
        return cnt;
        }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
 
        return atmost(nums,k)-atmost(nums,k-1);
        
    }
};
