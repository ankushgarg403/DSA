class Solution {
public:
    void solve(vector<vector<int>>& grid , int &count , int i , int j , int remaining){
        if(i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size()) return;
        
        if(grid[i][j] == 2){
            if(remaining == 1)
            count++;
            return;
        }


        if(grid[i][j] == -1){
            return;
        }

        // if(grid[i][j] == 0){
        //     remaining--;
        // }

        int temp = grid[i][j];
        grid[i][j] = -1;

        solve(grid , count , i+1 , j , remaining-1);
        solve(grid , count , i , j-1 , remaining-1);
        solve(grid , count , i , j+1 , remaining-1);
        solve(grid , count , i-1 , j , remaining-1);

        grid[i][j] = temp;
    }

    int uniquePathsIII(vector<vector<int>>& grid) {
        int count = 0;

        int sr = -1 , sc = -1;
        int remaining = 0;

        for(int i = 0 ; i < grid.size() ; i++){
            for(int j = 0 ; j < grid[0].size() ; j++){
                if(grid[i][j] != -1) remaining++;

                if(grid[i][j] == 1){
                    sr = i;
                    sc = j;
                }
            }
        }

        // int remaining = grid[0].size() * grid.size();
        solve(grid , count , sr , sc , remaining);

        return count;
    }
};