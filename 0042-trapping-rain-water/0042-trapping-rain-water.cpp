class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int left=0;
        int right=n-1;
        int ans=0;
        int leftmx=0;
        int rightmx=0;
        while(left<right){
            if(height[left]<=height[right]){
                if(height[left]<leftmx){
                    ans+=leftmx-height[left];
                }
                else{
                    leftmx=height[left];
                }
                left++;
            }
            else{
                if(height[right]<rightmx){
                    ans+=rightmx-height[right];
                }
                else{
                    rightmx=height[right];
                }
                right--;
            }
        }
        return ans;
    }
};