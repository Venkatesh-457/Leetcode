class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int ans=0;
        unordered_map<int,int> mp;
        for(auto x:nums){
            mp[x]++;
        }
        for(auto it:mp){
            ans+=it.second-1;
        }
        return ans;
    }
};