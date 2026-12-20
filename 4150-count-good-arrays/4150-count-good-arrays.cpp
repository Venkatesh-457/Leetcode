class Solution {
public:
    int mod=1e9+7;
    vector<vector<int>> dp;
    int solve(vector<int> &nums,int i,int j){
        if(i>=nums.size()){
            return 1;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        int ways=0;
        for(int k=max(j-1,1);k<=min(j+1,nums[i]);k++){
            ways=(ways+solve(nums,i+1,k))%mod;
        }
        return dp[i][j]=ways;
    }
    int countGoodArrays(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return nums[0];
        dp.assign(n,vector<int>(101,-1));
        int ans=0;
        for(int j=1;j<=nums[0];j++){
            ans=(ans+solve(nums,1,j))%mod;
        }
        return ans;
    }
};