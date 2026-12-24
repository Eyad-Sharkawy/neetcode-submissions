class MinStack {
private:
    stack<int> minStk;
    stack<int> stk;

public:
    MinStack() {}

    void push(int val) {
        stk.push(val);
        val = minStk.empty()? val : min(val, minStk.top());
        minStk.push(val);
    }

    void pop() {
        stk.pop();
        minStk.pop();
    }

    int top() const {
        return stk.top();
    }

    int getMin() const {
        return minStk.top();
    }
};