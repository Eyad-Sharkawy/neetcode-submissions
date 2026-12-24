class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;

        for (string c : tokens) {
            if (c.length() > 1 || isdigit(c[0])) {
                stk.push(stoi(c));
                continue;
            }

            int a = stk.top(); stk.pop();
            int b = stk.top(); stk.pop();

            switch (c[0]) {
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