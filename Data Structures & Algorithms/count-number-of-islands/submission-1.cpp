class Solution {
public:
    void backtrack(vector<vector<char>>& grid, int r, int c)
    {
        if(r >= grid.size() || c >= grid[0].size() || r < 0 || c < 0 || grid[r][c] == '0') return;
        if(grid[r][c] == '1')
        {
            grid[r][c] = '0';
            backtrack(grid, r, c-1);
            backtrack(grid, r, c+1);
            backtrack(grid, r-1, c);
            backtrack(grid, r+1, c);

        }
    }
    int numIslands(vector<vector<char>>& grid)
    {
        int rows = grid.size();
        int cols = grid[0].size();
        int count = 0;
        for(int i = 0 ; i < rows ; i++)
        {
            for(int j = 0 ; j < cols ; j++)
            {
                if(grid[i][j] == '1')
                {
                    count++;
                    backtrack(grid, i, j);
                }
            }
        }
        return count;
    }
};
