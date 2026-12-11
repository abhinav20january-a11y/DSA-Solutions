class Solution {
public:
     bool f(vector<int>& weights, int days,int c){
        int cap=0;
        int d=1;
        for(int i=0;i<weights.size();i++){
            if(cap+weights[i]<=c){
                cap+=weights[i];
            }
            else{
                d++;
                cap=weights[i];
            }
        }
        if(d<=days){
            return true;
        }
        return false;
     }
    int shipWithinDays(vector<int>& weights, int days) {
        int low=*max_element(weights.begin(),weights.end());
        int high=accumulate(weights.begin(),weights.end(),0);
        while(low<=high){
            int mid=low+(high-low)/2;
            if(f(weights,days,mid)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
        
    }
};
