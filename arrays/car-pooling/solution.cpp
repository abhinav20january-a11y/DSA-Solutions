class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int>change(1001);
        for(auto x:trips){
            int people=x[0];
            int from=x[1];
            int to=x[2];
            change[from]+=people;
            change[to]-=people;
        }
        int pass=0;
        for(int i=0;i<1000;i++){
            pass+=change[i];
            if(pass>capacity)return false;
            
        }
        return true;

        
    }
};
