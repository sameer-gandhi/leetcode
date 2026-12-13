class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        for(int i=1;i<n;i=i+2){
            int shift=s[i-1]+s[i]-'0';
            s[i]=char(shift);
        }
        return s;
    }
};