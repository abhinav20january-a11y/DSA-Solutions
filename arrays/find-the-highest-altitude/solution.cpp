class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int sum=0;
        int maxh=0;
        for(int i=0;i<gain.size();i++){
            sum+=gain[i];
            maxh=max(maxh,sum);

        }
        return maxh;
    }
};
