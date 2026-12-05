class Solution {
public:
    string removeKdigits(string num, int k) {
        int n=num.length();
        if(k==n){
            return "0";
        }
        string st;
        for(int i=0;i<n;i++){
            while(!st.empty() && k>0 && st.back()-'0'>num[i]-'0'){
                st.pop_back();
                k--;
            }
            st+=num[i];
        }
        while(k>0){
            st.pop_back();
            k--;
        }
        int i=0;
        while(i<st.length() && st[i]=='0'){
            i++;
        }
        st=st.substr(i);
        if(st.empty()){
            return "0";
        }
        return st;
    }
};