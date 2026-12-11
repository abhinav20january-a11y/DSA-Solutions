class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int sum=0;
        int cnt=0;
        for(int i=0;i<k;i++){
            sum+=arr[i];
        }
        int avg=sum/k;
        if(avg>=threshold){
            cnt++;
        }
        int l=0;
        for(int r=k;r<arr.size();r++){
                sum-=arr[l];
                l++;
            sum+=arr[r];
             int avg=sum/k;
        if(avg>=threshold){
            cnt++;
        }

        }
        return cnt;
        
    }
};
