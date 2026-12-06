class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int col = grid[0].size();
        int count = 0;
        for(int i=0;i<rows;i++)
        {
            for(int j=0;j<col;j++)
            {
                if (grid[i][j]=='1')
                {
                    count+=1;
                    dfs(grid, i , j);

                }
            }
        }
        return count;
    }
    void dfs(vector<vector<char>>& grid, int i, int j)
    {
        int rows = grid.size();
        int col = grid[0].size();
        if(i<0||j<0||i>=rows||j>=col||grid[i][j]=='0')
        {
            return;

        }
        grid[i][j]='0';
        dfs(grid,i+1,j);
        dfs(grid,i-1,j);
        dfs(grid,i,j-1);
        dfs(grid,i,j+1);
    }
};
