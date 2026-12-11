class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        map<int,int>mp;
        vector<int>arr;
        for(int i=0;i<numbers.size();i++){
            
            int rem=target-numbers[i];
            if(mp.count(rem)){
                arr.push_back(mp[rem]+1);
                arr.push_back(i+1);
            }
            mp[numbers[i]]=i;

        }
        return arr;
        
        
    }
};
