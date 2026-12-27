class MinStack {
public:
    stack<int> stk;
    stack<int> stkMin;

    MinStack() {
    }

    void push(int val) {
        stk.push(val);

        if (!stkMin.empty()) {
            stkMin.push(min(stkMin.top(), val));
        }
        else {
            stkMin.push(val);
        }
    }

    void pop() {
        stk.pop();
        stkMin.pop();
    }

    int top() {
        return stk.top();
    }

    int getMin() {
        return stkMin.top();
    }
};
