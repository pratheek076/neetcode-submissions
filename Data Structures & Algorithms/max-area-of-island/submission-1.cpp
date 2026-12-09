class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        int count = 0, k=0;
        for(int i=0;i<row;i++)
        {
            for(int j=0;j<col;j++)
            {
                if(grid[i][j]==1)
                {
                    count =0;
                    
                    dfs(grid,i,j, count);
                    if(count>k)
                    {
                        k=count;

                    }

                }
            }
        }
        return k;
        
    }
    void dfs(vector<vector<int>>& grid, int i, int j, int &x)
    {

        int row = grid.size();
        int col = grid[0].size();
        if(i<0||j<0||i>=row||j>=col||grid[i][j]==0)
        {
            return;
        }
      
            x=x+1;
            grid[i][j]=0;
            

  
        
        dfs(grid,i-1,j,x);
        dfs(grid,i,j-1,x);
        dfs(grid,i+1,j,x);
        dfs(grid,i,j+1,x);


    
    }
};
