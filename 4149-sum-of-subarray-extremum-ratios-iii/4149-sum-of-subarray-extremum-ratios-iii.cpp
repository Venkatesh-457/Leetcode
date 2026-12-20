class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        long long ans=n;
        long long count=1;
        for(int i=1;i<n;i++){
            if(nums[i]==nums[i-1]){
                count++;
            }
            else{
                ans+=(count*(count-1))/2;
                count=1;
            }
        }
        ans+=(count*(count-1))/2;
        return ans;
    }
};