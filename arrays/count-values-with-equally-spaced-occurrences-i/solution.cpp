class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int cnt=0;
        map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto x:mp){
           if(x.second==3){
               int first=-1;
               int second=-1;
               int third=-1;
               for(int i=0;i<nums.size();i++){
               if(nums[i]==x.first){
                   if(first==-1){
                       first=i;
                   }
                   else if(second==-1){
                       second=i;
                       
                   }
                   else{
                       third=i;
                   }
               }}
               if(second-first==third-second){
                   cnt++;
               }
           }
        }
        return cnt;
    }
};
