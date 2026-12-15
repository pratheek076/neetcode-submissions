class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
      queue<pair<int,int>> dq;
      for(int i=0;i<row;i++)
      {
        for(int j=0;j<col;j++)
        {
            if(grid[i][j]==0)
            {
                dq.push({i,j});
            }
        }
      }
      while(!dq.empty())
      {
        auto sd = dq.front();
        int x = sd.first;
        int y = sd.second;
        dq.pop();
        if(x-1>=0 && grid[x-1][y]==INT_MAX)
        {
            grid[x-1][y] = grid[x][y]+1;
            dq.push({x-1,y});
        }
        if(x+1<row && grid[x+1][y]==INT_MAX)
        {
            grid[x+1][y] = grid[x][y]+1;
            dq.push({x+1,y});
        }
        if(y-1>=0 && grid[x][y-1]==INT_MAX)
        {
            grid[x][y-1] = grid[x][y]+1;
            dq.push({x,y-1});
        }
        if(y+1<col && grid[x][y+1]==INT_MAX)
        {
            grid[x][y+1] = grid[x][y]+1;
            dq.push({x,y+1});
        }

      }
      
    }
};
