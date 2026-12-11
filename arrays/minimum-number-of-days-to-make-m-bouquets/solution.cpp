class Solution {
public:
    bool f(vector<int>& bloomDay, int m, int k,int days){
        int l=0;
        int boq=0;
        for(int i=0;i<bloomDay.size();i++){
            if(bloomDay[i]<=days){
                l++;
                if(l==k){
                    boq++;
                    l=0;
                }

            }
            else{
                l=0;
            }
            if(boq>=m){
                return true;
            }
          
        }
          return false;
          }
    
    int minDays(vector<int>& bloomDay, int m, int k) {
        if((long long)m*k>bloomDay.size()){
            return -1;
        }
        int low=1;
        int high=*max_element(bloomDay.begin(),bloomDay.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            if(f(bloomDay,m,k,mid)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
        
    }
};
