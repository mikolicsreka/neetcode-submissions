#include <stack>
#include <string>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> opened;

        for (char c : s) {
            if (c == '(' || c == '[' || c == '{') {
                opened.push(c);
            } else {
                if (opened.empty()) return false;

                char last = opened.top();
                opened.pop();

                if ((c == ')' && last != '(') ||
                    (c == ']' && last != '[') ||
                    (c == '}' && last != '{')) {
                    return false;
                }
            }
        }

        return opened.empty();
    }
};