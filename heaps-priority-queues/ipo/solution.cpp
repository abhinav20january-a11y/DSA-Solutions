
class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n = profits.size();

        // Min-heap: {required capital, profit}
        priority_queue<pair<int, int>,
                       vector<pair<int, int>>,
                       greater<pair<int, int>>> minH;

        // Max-heap: available profits
        priority_queue<int> maxH;

        for (int i = 0; i < n; i++) {
            minH.push({capital[i], profits[i]});
        }

        for (int i = 0; i < k; i++) {

            // Add all projects we can currently afford
            while (!minH.empty() && minH.top().first <= w) {
                maxH.push(minH.top().second);
                minH.pop();
            }

            // No affordable project remains
            if (maxH.empty()) {
                break;
            }

            // Choose the project with maximum profit
            w += maxH.top();
            maxH.pop();
        }

        return w;
    }
};
