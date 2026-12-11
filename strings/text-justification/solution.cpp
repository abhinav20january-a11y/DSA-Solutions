
class Solution {
public:
    std::vector<std::string> fullJustify(std::vector<std::string>& words, int maxWidth) {
        std::vector<std::string> result;
        int i = 0;
        int n = words.size();
        
        while (i < n) {
            // Step 1: Find how many words fit in the current line greedily
            int lineLength = words[i].length();
            int j = i + 1;
            while (j < n && lineLength + 1 + words[j].length() <= maxWidth) {
                lineLength += 1 + words[j].length();
                j++;
            }
            
            std::string line = "";
            int numWords = j - i;
            int numGaps = numWords - 1;
            
            // Step 2: Handle the last line or a line with only one word (Left-Justified)
            if (j == n || numWords == 1) {
                for (int k = i; k < j; k++) {
                    line += words[k];
                    if (k < j - 1) line += " ";
                }
                line += std::string(maxWidth - line.length(), ' ');
            } 
            // Step 3: Handle a fully justified line
            else {
                // Calculate total characters belonging strictly to words
                int totalWordChars = 0;
                for (int k = i; k < j; k++) {
                    totalWordChars += words[k].length();
                }
                
                int totalSpaces = maxWidth - totalWordChars;
                int baseSpaces = totalSpaces / numGaps;
                int extraSpaces = totalSpaces % numGaps;
                
                for (int k = i; k < j; k++) {
                    line += words[k];
                    if (k < j - 1) {
                        int spacesToAdd = baseSpaces + (k - i < extraSpaces ? 1 : 0);
                        line += std::string(spacesToAdd, ' ');
                    }
                }
            }
            
            result.push_back(line);
            i = j; // Move index to the start of the next line
        }
        
        return result;
    }
};
