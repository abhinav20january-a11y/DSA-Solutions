
class Solution {
public:
    bool f(vector<int>& nums, int k, int mid) {
        int x = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] >= mid) {
                x++;
            }
        }

        return x >= k;
    }

    int findKthLargest(vector<int>& nums, int k) {
        int low = *min_element(nums.begin(), nums.end());
        int high = *max_element(nums.begin(), nums.end());

        int ans = low;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (f(nums, k, mid)) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return ans;
    }
};
