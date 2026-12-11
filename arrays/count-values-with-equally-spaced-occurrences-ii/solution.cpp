class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        map<int,vector<int>>mp;
        int cnt=0;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]].push_back(i);
        }
        for(auto x:mp){
            if(x.second.size()>=3){
                int gap=x.second[1]-x.second[0];
                bool flag=true;
                for(int i=2;i<x.second.size();i++){
                if(x.second[i]-x.second[i-1]!=gap){
                    flag=false;
                    break;
                }
            }
                if(flag){
                    cnt++;
                }
        }
        }return cnt;
        
    }
};
