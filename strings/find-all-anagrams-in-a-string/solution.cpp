class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        map<int,int>mp1,mp2;
        vector<int>ans;
        for(auto x:p){
            mp1[x]++;
        }
        int r=0;
        int l=0;
        int n=s.size();
        while(r<n){
            mp2[s[r]]++;
            while(r-l+1>p.size()){
                mp2[s[l]]--;
                if(mp2[s[l]]==0){
                    mp2.erase(s[l]);
                }
                l++;
            }
            if(mp1==mp2){
                ans.push_back(l);
            }
            r++;


        }
        return ans;
        
    }
};
