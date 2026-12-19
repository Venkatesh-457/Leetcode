class Solution {
public:
    long long dp[1001][3][1001];

    long long solve(int i,int s,int k,vector<vector<int>> &e,vector<vector<int>> &tc,vector<int> &d){
        if(i>=e.size()){
            return 0;
        }
        if(dp[i][s][k]!=-1){
            return dp[i][s][k];
        }
        long long mx=LLONG_MIN;
        int nk;
        for(int j=0;j<3;j++){
            if(s!=j){
                nk=1;
                mx=max(mx,e[i][j]-tc[s][j]+solve(i+1,j,nk,e,tc,d));
            }
            else{
                nk=k+1;
                mx=max(mx,e[i][j]-d[j]*k+solve(i+1,j,nk,e,tc,d));
            }
        }
        return dp[i][s][k]=mx;
    }
    
    long long maxScore(vector<vector<int>>& e, vector<vector<int>>& tc, vector<int>& d) {
        vector<int> c(3,0);
        memset(dp,-1,sizeof(dp));
        long long mx=LLONG_MIN;
        for(int i=0;i<3;i++){
            mx=max(mx,solve(0,i,0,e,tc,d));
        }
        return mx;
    }
};