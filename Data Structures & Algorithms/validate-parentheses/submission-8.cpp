class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> openToClose({{'(', ')'}, {'{', '}'}, {'[', ']'}});
        stack<char> stk;

        for (auto c : s) {
            if (!isParentheses(c)) continue;

            if (isOpenParentheses(c)) stk.push(c);

            if (stk.empty() || (isClosedParentheses(c) && c != openToClose[stk.top()])) return false;


            if (!stk.empty() && isClosedParentheses(c) && c == openToClose[stk.top()]) stk.pop();
        }

        return stk.empty();
    }

    bool isParentheses(char c) {
        return c == '(' || c == ')' || c == '{' || c == '}' || c == '[' || c == ']';
    }

    bool isOpenParentheses(char c) {
        return c == '(' || c == '{' || c == '[';
    }

    bool isClosedParentheses(char c) {
        return c == ')' || c == '}' || c == ']';
    }
};
