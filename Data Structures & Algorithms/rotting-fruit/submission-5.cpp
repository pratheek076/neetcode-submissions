class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        int count = 0,fresh = 0;
        bool rotted = false;
        queue<pair<int,int>> dq;
        for(int i=0;i<row;i++)
        {
            for(int j=0;j<col;j++)
            {
                if(grid[i][j]==2)
                {
                    dq.push({i,j});
                }
                else if(grid[i][j]==1)
                {
                    fresh++;
                }
            }
        }
        if(fresh == 0)
        {
            return 0;
        }
        if(dq.empty())
        {
            return -1;
        }
        while(!dq.empty())
        {
            bool rotted =false;
            int size = dq.size();
            for(int i = 0;i<size;i++)
            {
            int x = dq.front().first;
            int y = dq.front().second;
            dq.pop();
            if(x-1>=0 && grid[x-1][y]==1)
            {
                grid[x-1][y] = grid[x][y];
                fresh--;
               rotted = true;
                dq.push({x-1,y});
            }
            if(x+1<row && grid[x+1][y]==1)
            {
                grid[x+1][y] = grid[x][y];
                fresh--;
                rotted = true;
                dq.push({x+1,y});

            }
            if(y-1>=0 && grid[x][y-1]==1)
            {
                grid[x][y-1] = grid[x][y];
                fresh--;
                rotted = true;
                dq.push({x,y-1});
            }
            if(y+1<col && grid[x][y+1]==1)
            {
                grid[x][y+1] = grid[x][y];
                fresh--;
               rotted = true;
                dq.push({x,y+1});
            }

            }
            if(rotted)
            {
                count++;
            }

          
            
            
        }
    

    return fresh==0?count:-1;
        
    }

};
