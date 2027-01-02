class Solution {
public:
    void solve(vector<vector<int>>& grid , int &sum , int &maxsum , int i , int j){
        if(i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size()) return;

        if(grid[i][j] == 0) return;

        sum += grid[i][j];

        maxsum = max(maxsum , sum);

        int temp = grid[i][j];
        grid[i][j] = 0;

        solve(grid,sum,maxsum,i-1,j);
        solve(grid,sum,maxsum,i+1,j);
        solve(grid,sum,maxsum,i,j-1);
        solve(grid,sum,maxsum,i,j+1);

        grid[i][j] = temp;
        sum -= temp;
    }

    int getMaximumGold(vector<vector<int>>& grid) {
        int sum = 0;
        int maxsum = 0;
        for(int i = 0 ; i < grid.size() ; i++){
            for(int j = 0 ; j < grid[0].size() ; j++){
                if(grid[i][j] != 0)
                    solve(grid , sum , maxsum , i , j);
            }
        }
        return maxsum;
    }
};