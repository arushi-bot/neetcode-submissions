class MinStack {
    private:         stack<int> stk,minstk;

public:
    MinStack() {
    }
    
    void push(int val) {
        stk.push(val);
    if (minstk.empty() || val <= minstk.top()) {
        minstk.push(val);
    }
    }
    
    void pop() {
        if(!minstk.empty() && stk.top() == minstk.top()) minstk.pop();
        stk.pop();
    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        if(!minstk.empty()) return minstk.top();
        return 0 ;
    }
};
