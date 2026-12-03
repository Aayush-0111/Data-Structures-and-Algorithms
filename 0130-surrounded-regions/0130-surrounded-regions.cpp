class Solution {
private:
    void bfs(vector<vector<char>>& grid, int i, int j){
        int n = grid.size(), m = grid[0].size();
        grid[i][j] = 'T';
        int dirx[4] = {1,-1,0,0}, diry[4] = {0,0,1,-1}; 
        queue<pair<int,int>> q;
        q.push({i,j});
        while(!q.empty()){
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            for(int k{0}; k < 4; ++k){
                int r{x + dirx[k]}, c{y + diry[k]};
                if(r < 0 || c < 0 || r >= n || c >= m || grid[r][c] != 'O') continue;
                grid[r][c] = 'T';
                q.push({r,c});
            }
        }
    }
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size(), m = board[0].size();
        for(int i{0}; i < n; ++i){
            if(board[i][0] == 'O') bfs(board,i,0);
            if(board[i][m-1] == 'O') bfs(board,i,m-1);
        }
        for(int i{0}; i < m; ++i){
            if(board[0][i] == 'O') bfs(board,0,i);
            if(board[n-1][i] == 'O') bfs(board,n-1,i);
        }
        for(int i{0}; i < n; ++i){
            for(int j{0}; j < m; ++j){
                if(board[i][j] == 'O') board[i][j] = 'X';
                else if(board[i][j] == 'T') board[i][j] = 'O';
            }
        }
    }
};