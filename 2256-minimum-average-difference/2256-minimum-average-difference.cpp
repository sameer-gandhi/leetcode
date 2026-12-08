class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long totalsum=0;
        for(int i=n-1;i>=0;i--){
            totalsum+=nums[i];
        }
        int mnavgdiff=INT_MAX;
        int idx=-1;
        long long presum=0;
        for(int i=0;i<n;i++){
            presum+=nums[i];
            int preavg=0;
            if(presum!=0){
                preavg=presum/(i+1);
            }
            int suffavg=0;
            long long suffsum=totalsum-presum;
            if(suffsum!=0){
                suffavg=suffsum/(n-i-1);
            }
            int diff=abs(preavg-suffavg);
            if(diff<mnavgdiff){
                mnavgdiff=diff;
                idx=i;
            }
        }
        return idx;
    }
};