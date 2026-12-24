class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;

        for (string token : tokens) {
            if (token.length() > 1 || isdigit(token[0])) {
                stk.push(stoi(token));
                continue;
            }

            const int a = stk.top(); stk.pop();
            const int b = stk.top(); stk.pop();

            switch (token[0]) {
                case '+':
                    stk.push(b + a);
                    break;
                case '-':
                    stk.push(b - a);
                    break;
                case '*':
                    stk.push(b * a);
                    break;
                case '/':
                    stk.push(b / a);
            }
        }
        return stk.top();
    }
};