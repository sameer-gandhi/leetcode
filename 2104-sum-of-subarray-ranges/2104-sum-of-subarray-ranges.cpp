class Solution {

    void findnge(vector<int> &nums,vector<int> &nge,int n){
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }
            if(st.empty()){
                nge[i]=n;
            }
            else{
                nge[i]=st.top();
            }
            st.push(i);
        }
    }

    void findpgee(vector<int> &nums,vector<int> &pgee,int n){
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]<nums[i]){
                st.pop();
            }
            if(st.empty()){
                pgee[i]=-1;
            }
            else{
                pgee[i]=st.top();
            }
            st.push(i);
        }
    }

    long long findsubarrmax(vector<int> &nums){
        int n=nums.size();
        vector<int> nge(n);
        findnge(nums,nge,n);
        vector<int> pgee(n);
        findpgee(nums,pgee,n);
        long long ans=0;
        for(int i=0;i<n;i++){
            int left=i-pgee[i];
            int right=nge[i]-i;
            ans=ans+(1LL*nums[i]*left*right);
        }
        return ans;
    }

    void findnse(vector<int> &nums,vector<int> &nse,int n){
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i]){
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


    void findpsee(vector<int> &nums,vector<int> &psee,int n){
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]>nums[i]){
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

    long long findsubarrmin(vector<int> &nums){
        int n=nums.size();
        vector<int> nse(n);
        findnse(nums,nse,n);
        vector<int> psee(n);
        findpsee(nums,psee,n);
        long long ans=0;
        for(int i=0;i<n;i++){
            int left=i-psee[i];
            int right=nse[i]-i;
            ans=ans+(1LL*nums[i]*left*right);
        }
        return ans;
    }
public:
    long long subArrayRanges(vector<int>& nums) {
        return findsubarrmax(nums) - findsubarrmin(nums);
    }
};