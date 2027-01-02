class Solution {
public:
    int secondHighest(string s) {
        int firstmx=-1;
        int secondmx=-1;
        for(auto ch:s){
            if(ch-'0'>=0 && ch-'0'<=9){
                if(ch-'0'>firstmx){
                    secondmx=firstmx;
                    firstmx=ch-'0';
                }
                else if(ch-'0'>secondmx && ch-'0'<firstmx){
                    secondmx=ch-'0';
                }
            }
        }
        return secondmx;
    }
};