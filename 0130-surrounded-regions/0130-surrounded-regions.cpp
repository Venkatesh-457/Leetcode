class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        vector<vector<bool>> visit(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(visit[i][j] || board[i][j]=='X')continue;
                vector<pair<int,int>> enclose;
                queue<pair<int,int>> q;
                q.push({i,j});
                enclose.push_back({i,j});
                visit[i][j]=true;
                bool enclosed=true;
                while(!q.empty()){
                    auto [r,c]=q.front();
                    q.pop();
                    if(r==0 || c==0 || r==n-1 || c==m-1){
                        enclosed=false;
                    }
                    if(r+1<n && board[r+1][c]=='O' && !visit[r+1][c]){
                        q.push({r+1,c});
                        visit[r+1][c]=true;
                        enclose.push_back({r+1,c});
                    }
                    if(r-1>=0 && board[r-1][c]=='O' && !visit[r-1][c]){
                        q.push({r-1,c});
                        visit[r-1][c]=true;
                        enclose.push_back({r-1,c});
                    }
                    if(c+1<m && board[r][c+1]=='O' && !visit[r][c+1]){
                        q.push({r,c+1});
                        visit[r][c+1]=true;
                        enclose.push_back({r,c+1});
                    }
                    if(c-1>=0 && board[r][c-1]=='O' && !visit[r][c-1]){
                        q.push({r,c-1});
                        visit[r][c-1]=true;
                        enclose.push_back({r,c-1});
                    }
                }
                if(enclosed){
                    for(auto it:enclose){
                        board[it.first][it.second]='X';
                    }
                }
            }
        }
    }
};