class Solution {
private:
    void populateNeighbours(vector<vector<int>> &grid, queue<pair<int, int>> &q,  int row, int col){
        int m = grid.size(), n = grid[0].size();

        int dx[4] = {0, 0, 1, -1}, dy[4] = {1, -1, 0, 0};

        for(int i=0; i<4; i++){
            int nbrRow = row + dx[i];
            int nbrCol = col + dy[i];

            if(nbrRow >= 0 && nbrRow < m && nbrCol >= 0 && nbrCol < n){
                int nbrVal = grid[nbrRow][nbrCol];
                if(nbrVal == INT_MAX){
                    grid[nbrRow][nbrCol] = grid[row][col] + 1;
                    q.push({nbrRow, nbrCol});
                }
            }
        }

        return;
    }
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        queue<pair<int, int>> q;

        for(int row=0; row<m; row++){
            for(int col=0; col<n; col++){
                if(grid[row][col] == 0){
                    q.push({row, col});
                }
            }
        }

        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;

            q.pop();

            populateNeighbours(grid, q, row, col);
        }

        return;
    }
};
