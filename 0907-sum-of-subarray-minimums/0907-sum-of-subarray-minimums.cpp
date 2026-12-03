class Solution {
    void findnse(vector<int> &arr,vector<int> &nse,int n){
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(st.empty()){
                nse[i]=n;
            }
            else{
                nse[i]=st.top();
            }
            st.push(i);
        }
    }

    void findpsee(vector<int> &arr,vector<int> &psee,int n){
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            if(st.empty()){
                psee[i]=-1;
            }
            else{
                psee[i]=st.top();
            }
            st.push(i);
        }
    }
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        vector<int> nse(n);
        findnse(arr,nse,n);
        vector<int> psee(n);
        findpsee(arr,psee,n);
        long long mod=1000000007;
        int total=0;
        for(int i=0;i<n;i++){
            int left=i-psee[i];
            int right=nse[i]-i;
            total=(total+(1LL*left*right*arr[i])%mod)%mod;
        }
        return total;
    }
};