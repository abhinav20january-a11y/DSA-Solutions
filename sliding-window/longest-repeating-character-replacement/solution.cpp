class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0;
        int r=0;
        map<char,int>mp;
        int n=s.size();
        int maxl=0;
        int maxf=0;
        while(r<n){
            mp[s[r]]++;
            maxf=max(maxf,mp[s[r]]);
            while((r-l+1)-maxf>k){
                mp[s[l]]--;
                if(mp[s[l]==0]){
                    mp.erase(mp[s[l]]);
                }
                l++;
            }
            maxl=max(maxl,r-l+1);
            r++;


        }
        return maxl;
        
    }
};
