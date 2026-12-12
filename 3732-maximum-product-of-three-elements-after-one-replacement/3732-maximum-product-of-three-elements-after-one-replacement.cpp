class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        long long ans1=1ll*nums[0]*nums[1]*100000;
        long long ans2=1ll*nums[n-1]*nums[n-2]*100000;
        long long ans3=1ll*nums[0]*(-100000)*nums[n-1];
        return max(ans1,max(ans2,ans3));
    }
};