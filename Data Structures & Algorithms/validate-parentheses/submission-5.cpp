class Solution {
public:
    bool isValid(string s) {
        stack<char> stk;
        unordered_map<char, char> closeToOpen = {
            {')', '('},
            {']', '['},
            {'}', '{'}
        };

        for (char c : s) {
            if (closeToOpen.count(c)) {
                if (stk.empty() || stk.top() != closeToOpen[c]) {
                    return false;
                }
                stk.pop();
            } 
            else {
                stk.push(c);
            }
        }
        return stk.empty();
    }
};