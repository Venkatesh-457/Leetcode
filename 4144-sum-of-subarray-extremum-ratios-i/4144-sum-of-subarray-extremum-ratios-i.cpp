class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans=0.0;
        for(int i=0;i<nums.size();i++){
            for(int j=i;j<nums.size();j++){
                int mn=INT_MAX;
                int mx=INT_MIN;
                for(int k=i;k<=j;k++){
                    mn=min(mn,nums[k]);
                    mx=max(mx,nums[k]);
                }
                ans+=(double)mx/(double)mn;
            }
        }
        return ans;
    }
};