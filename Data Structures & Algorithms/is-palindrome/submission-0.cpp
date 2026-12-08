class Solution {
public:
    bool isPalindrome(string s) {
        std::string filtered;

        for (unsigned char c : s) {
            if (std::isalnum(c)) {
                filtered += std::tolower(c);
            }
        }

        std::string reversed = filtered;
        std::reverse(reversed.begin(), reversed.end());

        return filtered == reversed;
    }
};