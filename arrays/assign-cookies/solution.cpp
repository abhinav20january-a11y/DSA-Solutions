class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int i=0;
        int j=0;
        int n=s.size();
        int m=g.size();
        sort(s.begin(),s.end());
        sort(g.begin(),g.end());
        while(j<n && i<m){
            if(s[j] >= g[i]){
                i++;
            }
            j++;

        }
        return i;

        
        
    }
};
