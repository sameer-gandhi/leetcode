class StockSpanner {
public:
    // StockSpanner() {
        
    // }
    vector<int> stock;
    int i=0;
    stack<int> st;
    int next(int price) {
        stock.push_back(price);
        while(!st.empty() && stock[st.top()]<=price){
            st.pop();
        }
        int ans=(st.empty()?i+1:i-st.top());
        st.push(i);
        i++;
        return ans;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */