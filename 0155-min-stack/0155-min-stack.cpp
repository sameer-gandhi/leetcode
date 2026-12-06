class MinStack {
public:
    stack<long long> st;
    long long mn = LLONG_MAX;

    MinStack() {}

    void push(int value) {
        if(st.empty()) {
            st.push(value);
            mn = value;
        }
        else {
            if(value > mn) {
                st.push(value);
            }
            else {
                st.push(2LL * value - mn);
                mn = value;
            }
        }
    }

    void pop() {
        if(st.empty()) return;

        long long n = st.top();
        st.pop();

        if(n < mn) {
            mn = 2LL * mn - n;
        }

        if(st.empty()) {
            mn = LLONG_MAX;
        }
    }

    int top() {
        long long n = st.top();

        if(n < mn) {
            return (int)mn;
        }

        return (int)n;
    }

    int getMin() {
        return (int)mn;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */