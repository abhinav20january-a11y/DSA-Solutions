class Solution {
public:
    int maxVowels(string s, int k) {
       int cnt=0;
       int maxi=0;
        for(int i=0;i<k;i++){
                    if(s[i]=='a' || s[i]=='i' || s[i]=='o' || s[i]=='e' || s[i]=='u')
                    cnt++;
        }
        maxi=cnt;
        int l=0;
        int r=k;
        for(int i=r;i<s.size();i++){
            if(s[l]=='a' || s[l]=='i' || s[l]=='o' || s[l]=='e' || s[l]=='u'){
                cnt--;
            }
            l++;
             if(s[i]=='a' || s[i]=='i' || s[i]=='o' || s[i]=='e' || s[i]=='u'){
                cnt++;
                
             }
              maxi=max(maxi,cnt);
         
            
        }
        return maxi;
        
    }
};
