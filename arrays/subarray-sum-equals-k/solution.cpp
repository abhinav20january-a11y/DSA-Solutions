class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        map<int,int>mp;
        int cnt=0;
        int sum=0;
        for(auto x:nums){
            sum+=x;
            if(sum==k){
                cnt++;
            }
            int need=sum-k;
            if(mp.count(need)){
                cnt+=mp[need];
            }
            mp[sum]++;
        }
        return cnt;
        
    }
};
