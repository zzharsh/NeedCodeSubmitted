class MyQueue {
public:
    stack<int> a, b;
    MyQueue() {
        
    }
    
    void push(int x) {
        a.push(x);
    }
    
    int pop() {
        if(true == b.empty())
        {
            while(!a.empty())
            {
                int x = a.top();
                b.push(x);
                a.pop();
            }

            
        }
        int x = b.top();
        printf("Popping %d \n", x);
        b.pop();
        return x;
    }
    
    int peek() {
        if(true == b.empty())
        {
            while(!a.empty())
            {
                int x = a.top();
                b.push(x);
                a.pop();
            }
        }
        printf("showing %d \n", b.top());
        return b.top();
    }
    
    bool empty() {
        if(a.empty() && b.empty()) return true;
        return false;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */