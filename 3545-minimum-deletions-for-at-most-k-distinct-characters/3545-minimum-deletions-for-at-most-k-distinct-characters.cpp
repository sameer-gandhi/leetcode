class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.length();
        if(n==1){
            return 0;
        }
        unordered_map<char,int> mp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        if(mp.size()<=k){
            return 0;
        }

        vector<int> count;
        for(auto it:mp){
            count.push_back(it.second);
        }
        sort(count.begin(),count.end());
        int ans=0;
        int size=count.size();
        int i=0;
        while(size>k){
            ans+=count[i];
            i++;
            size--;
        }
        return ans;
    }
};