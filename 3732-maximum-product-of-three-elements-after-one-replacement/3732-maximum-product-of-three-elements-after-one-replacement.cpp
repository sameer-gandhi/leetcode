class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx1=abs(nums[0]);
        long long mx2=0;
        for(int i=1;i<nums.size();i++){
            if(abs(nums[i])>mx1){
                mx2=mx1;
                mx1=abs(nums[i]);
            }
            else{
                if(abs(nums[i])>mx2){
                    mx2=abs(nums[i]);
                }
            }
        }
        return (mx1*mx2*100000LL);
    }
};