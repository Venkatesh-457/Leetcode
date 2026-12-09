class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int mini=INT_MAX;
        int idx=-1;
        int n=nums.size();
        long long lsum=0;
        vector<long long> suffix(n);
        suffix[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            suffix[i]=nums[i]+suffix[i+1];
        }
        for(int i=0;i<n-1;i++){
            lsum+=nums[i];
            int la=lsum/(long long)(i+1);
            int ra=suffix[i+1]/(long long)(n-i-1);
            int diff=abs(la-ra);
            if(diff<mini){
                mini=diff;
                idx=i;
            }
        }
        lsum+=nums[n-1];
        int avg=lsum/(long long)n;
        if(avg<mini){
            idx=n-1;
        }
        return idx;
    }
};