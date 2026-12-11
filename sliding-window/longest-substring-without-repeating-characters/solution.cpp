class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0;
        int r=0;
        int maxl=0;
        int n=s.size();
        map<char,int>mp;
        while(r<n){
            mp[s[r]]++;
            while(mp[s[r]]>1){
                mp[s[l]]--;
                l++;
                
            }
            int cnt=r-l+1;
            maxl=max(cnt,maxl);

            r++;



        }
        return maxl;

        
    }
};
