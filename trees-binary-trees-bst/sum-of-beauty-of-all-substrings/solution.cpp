class Solution {
public:
    int beautySum(string s) {
        map<char,int>mp;
        int sum=0;
        for(int i=0;i<s.size();i++){
            map<char,int>mp;
            int maxi=0;
            for(int j=i;j<s.size();j++){
                mp[s[j]]++;
                maxi=max(maxi,mp[s[j]]);
                int mini=INT_MAX;
                for(auto x:mp){
                    mini=min(mini,x.second);
                }
                int diff=maxi-mini;
                sum+=diff;
            }
        }
        return sum;


        
    }
};
