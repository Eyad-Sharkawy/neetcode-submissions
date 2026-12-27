class MinStack {
public:
    stack<int> stk;
    stack<int> stkMin;

    MinStack() {
    }

    void push(int val) {
        stk.push(val);

        if (stkMin.empty() || val <= stkMin.top()) {
            stkMin.push(val);
        }
    }

    void pop() {
        if (stk.top() == stkMin.top()) stkMin.pop();
        stk.pop();
    }

    int top() {
        return stk.top();
    }

    int getMin() {
        return stkMin.top();
    }
};
