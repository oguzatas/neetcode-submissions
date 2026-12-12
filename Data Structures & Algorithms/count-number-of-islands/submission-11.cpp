class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        
        constexpr int directions[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};

        int rows=grid.size();
        int cols=grid[0].size();

        auto dfs = [&](auto& self,int r,int c) -> void {

            if(r<0 || r>= rows || c<0 || c>= cols || grid[r][c] != '1') return;

            grid[r][c]=0;

            for(const auto& d : directions) {
                self(self,r+d[0], c+d[1]);
            }
        };

        int islands=0;

        for(int i=0;i<rows;i++) {
            for(int j=0; j<cols;j++)
            {
                if(grid[i][j]=='1') {
                    ++islands;
                } 
                dfs(dfs,i,j);
            }
        }

    return islands;


    }
};
