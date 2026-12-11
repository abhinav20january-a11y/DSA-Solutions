class Solution {
public:
    bool f(vector<int>& piles, int h,int mid){
        int ans=0;
        for(long long i=0;i<piles.size();i++){
            ans+=ceil((double)piles[i]/mid);
            if(ans>h){
                return false;
            }
           

        }
        return true;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            if(f(piles,h,mid)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
        
    }
};
