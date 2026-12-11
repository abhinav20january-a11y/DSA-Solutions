class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int maxi=0;
        int sum=0;
        for(int i=0;i<k;i++){
            sum+=cardPoints[i];
        }
        maxi=sum;
        int n=cardPoints.size();
        int r=n-1;
        for(int l=k-1;l>=0;l--){
            sum-=cardPoints[l];
            sum+=cardPoints[r];
            maxi=max(maxi,sum);
            r--;
        }
        return maxi;
        
    }
};
