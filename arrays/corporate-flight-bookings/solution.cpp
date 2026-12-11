class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int>change(n);
        for(auto x:bookings){
            int first=x[0];
            int last=x[1];
            int seats=x[2];
            change[first-1]+=seats;
            if(last<n){
                change[last]-=seats;
            }
        }
        for(int i=1;i<n;i++){
            change[i]+=change[i-1];

        }
        return change;
        
    }
};
