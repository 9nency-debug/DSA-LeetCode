class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        vector<vector<int>> tempgrid = grid; 
        int m = grid.size();
        int n = grid[0].size();
        int count = 0;
        for(int i=m-1;i>=0;i--) {
            for(int j=n-1;j>=0;j--) {
                int down = 0;
                int downleft = 0;
                int downright = 0;
                if(i!=m-1) { 
                    down = grid[i+1][j];
                    if(j!=n-1) {
                        downright = grid[i+1][j+1];
                    }
                    if(j!=0) {
                        downleft = grid[i+1][j-1];
                    }
                }
                if(grid[i][j] == 1) {
                    int temp = min({downleft,down,downright});
                    if(temp>0){
                        grid[i][j]=temp+1;
                        count+=temp;
                    }
                }
            }
        }
        grid = tempgrid;
        for(int i=0;i<m;i++) {
            for(int j=0;j<n;j++) {
                int up = 0;
                int upleft = 0;
                int upright = 0;
                if(i!=0) {
                    up = grid[i-1][j];
                    if(j!=0) {
                        upleft = grid[i-1][j-1];
                    } 
                    if(j!=n-1) {
                        upright  = grid[i-1][j+1];
                    }
                }
                if(grid[i][j] == 1) {
                    int temp = min({upleft,up,upright});
                    if(temp>0){
                        grid[i][j]=temp+1;
                        count+=temp;
                    }
                }
            }
        }
        return count;
    }
};