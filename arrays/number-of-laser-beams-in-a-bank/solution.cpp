class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        int totalBeams = 0;
        int prevOnes = 0;
        
        for (const auto& row : bank) {
            int ones = count(row.begin(), row.end(), '1');
            if (ones > 0) {
                totalBeams += prevOnes * ones;
                prevOnes = ones;
            }
        }
        
        return totalBeams;
    }
};
