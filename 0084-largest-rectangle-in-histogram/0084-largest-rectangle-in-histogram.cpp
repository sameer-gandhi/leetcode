class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        stack<int> st;
        int ans=INT_MIN;
        for(int i=0;i<n;i++){
            while(!st.empty() && heights[st.top()]>heights[i]){
                int element=heights[st.top()];
                st.pop();
                int nse=i;
                int pse=st.empty()?-1:st.top();
                ans=max(ans,(nse-pse-1)*element);
            }
            st.push(i);
        }
        while(!st.empty()){
            int element=heights[st.top()];
            st.pop();
            int nse=n;
            int pse=st.empty()?-1:st.top();
            ans=max(ans,(nse-pse-1)*element);
        }
        return ans;
    }
};