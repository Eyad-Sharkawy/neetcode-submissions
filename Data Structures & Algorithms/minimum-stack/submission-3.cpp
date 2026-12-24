class MinStack {
private:
    stack<int> minStk;
    stack<int> stk;

public:
    MinStack() {}

    void push(int val) {
        stk.push(val);

        if (minStk.empty() || val <= minStk.top()) minStk.push(val);

    }

    void pop() {
        if (stk.empty()) return;
        if (minStk.top() == stk.top()) minStk.pop();
        stk.pop();
    }

    int top() const {
        return stk.top();
    }

    int getMin() const {
        return minStk.top();
    }
};