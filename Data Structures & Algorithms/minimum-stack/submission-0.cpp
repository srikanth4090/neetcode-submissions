class MinStack {
private:
    stack<int> mystack;
    stack<int> minstack;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        mystack.push(val);
        int curr_min = min(val, minstack.empty()?val:minstack.top());
        minstack.push(curr_min);
    }
    
    void pop() {
        mystack.pop();
        minstack.pop();
    }
    
    int top() {
        return mystack.top();
        
    }
    
    int getMin() {
        return minstack.top();
        
    }
};
