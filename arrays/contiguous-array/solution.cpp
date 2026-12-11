class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int sum=0;
        int maxl=0;
        map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                sum--;
            }
            else{
                sum++;
            }
            if(sum==0){
                maxl=max(maxl,i+1);
            }
            if(mp.count(sum)){
                maxl=max(maxl,i-mp[sum]);
            }
            if(!mp.count(sum)){
                mp[sum]=i;
            }


        }
        return maxl;
        
    }
};
