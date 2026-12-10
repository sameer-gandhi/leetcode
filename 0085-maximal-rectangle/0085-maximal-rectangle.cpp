class Solution {
    int findrectangle(vector<int> &heights,int m){
        stack<int> st;
        int ans=INT_MIN;
        for(int i=0;i<m;i++){
            while(!st.empty() && heights[st.top()]>heights[i]){
                int nse=i;
                int el=heights[st.top()];
                st.pop();
                int pse=st.empty()?-1:st.top();
                ans=max(ans,el*(nse-pse-1));
            }
            st.push(i);
        }
        while(!st.empty()){
            int nse=m;
            int el=heights[st.top()];
            st.pop();
            int pse=st.empty()?-1:st.top();
            ans=max(ans,el*(nse-pse-1));
        }
        return ans;
    }
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>> heights(n,vector<int>(m));
        for(int j=0;j<m;j++){
            int presum=0;
            for(int i=0;i<n;i++){
                presum++;
                if(matrix[i][j]=='0'){
                    presum=0;
                }
                heights[i][j]=presum;
            }
        }
        int mxrect=INT_MIN;
        for(int i=0;i<n;i++){
            mxrect=max(mxrect,findrectangle(heights[i],m));
        }
        return mxrect;
    }
};