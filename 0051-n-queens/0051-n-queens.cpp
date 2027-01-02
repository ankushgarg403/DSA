class Solution {
public:
    void addsolution(vector<vector<int>> &board , vector<vector<string>> &ans , int n){
        vector<string> temp;
        
        for(int i = 0 ; i < n ; i++){
            string output = "";
            for(int j = 1 ; j <= n ; j++){
                if(board[i][j-1] == 1){
                    output.push_back('Q');
                }
                else{
                    output.push_back('.');
                }
            }
            temp.push_back(output);
        }
        ans.push_back(temp);
    }
    
    // bool issafe(int col , int row , vector<vector<int>> &board , int n){
    //     int x = row;
    //     int y = col;
        
    //     // Check for same row
    //     while(y >= 0){
    //         if(board[x][y] == 1){
    //             return false;
    //         }
    //         y--;
    //     }
        
    //     x = row;
    //     y = col;
    //     // check for diagonal
    //     while(x >= 0 && y >= 0){
    //         if(board[x][y] == 1){
    //             return false;
    //         }
    //         x--;
    //         y--;
    //     }
        
    //     x = row;
    //     y = col;
    //     // check for diagonal
    //     while(x < n && y >= 0){
    //         if(board[x][y] == 1){
    //             return false;
    //         }
    //         x++;
    //         y--;
    //     }
        
    //     return true;
        
    // }
  
    void solve(int col , vector<vector<int>> &board , vector<vector<string>> &ans , int n ,
    unordered_map<int,bool> &rowmap , unordered_map<int,bool> &uppermap , unordered_map<int,bool> &lowermap){
        if(col == n){
            addsolution(board,ans,n);
            return;
        }   
        
        for(int row = 0 ; row < n ; row++){
            if(!rowmap[row] &&
                !uppermap[n-1+col-row] &&
                !lowermap[row+col]){

                rowmap[row] = true;
                uppermap[n-1+col-row] = true;
                lowermap[row+col] = true;

                board[row][col] = 1;
                solve(col+1,board,ans,n,rowmap,uppermap,lowermap);
                board[row][col] = 0;

                rowmap[row] = false;
                uppermap[n-1+col-row] = false;
                lowermap[row+col] = false;
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<vector<int>> board(n , vector<int>(n,0));

        unordered_map<int,bool> rowmap;
        unordered_map<int,bool> uppermap;
        unordered_map<int,bool> lowermap;
        
        solve(0 , board , ans , n , rowmap , uppermap , lowermap);
        
        return ans;
    }
};