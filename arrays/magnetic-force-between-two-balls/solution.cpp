class Solution {
public:
    bool can_we(vector<int>& position,int force,int b){
        int balls=1;
        int last=position[0];
        for(int i=1;i<position.size();i++){
            if(position[i]-last>=force){
                balls++;
                last=position[i];
            }
        }
        if(balls>=b){
            return true;
        }
        else{
            return false;
        }
    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int low=1;
        int high=position.back()-position.front();
        while(low<=high){
            int mid=low+(high-low)/2;
            if(can_we(position,mid,m)){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
            return high;
        
    }
 
};
