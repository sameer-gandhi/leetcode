class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j=0;
        for(int i=0;i<words.size();i++){
            for(auto ch:words[i]){
                if(j>=s.length() || ch!=s[j]){
                    return false;
                }
                j++;
            }
            if(j==s.length()){
                return true;
            }
        }
        return false;
    }
};