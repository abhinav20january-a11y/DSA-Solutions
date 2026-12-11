class Solution {
public:
    int firstUniqChar(string s) {
        map<char,int>mp;
        for(auto x:s){
            mp[x]++;

        }
        for(int i=0;i<s.size();i++){
            if(mp[s[i]]<2){
                return i;
            }
        }
        return -1;
        
        
    }
};
