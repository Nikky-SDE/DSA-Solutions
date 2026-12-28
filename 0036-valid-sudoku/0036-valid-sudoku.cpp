class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        set<int>s;
        set<int>s2;
        for(int i=0; i<9; i++){
            int k=0;
            int k1=0;
            for(int j=0; j<9; j++){
                if(board[i][j]!='.'){
                    k++;
                    s.insert(board[i][j]);
                }
                if(board[j][i]!='.'){
                    k1++;
                    s2.insert(board[j][i]);
                }
            }
            if(s.size()!=k){
                return false;
            }
            if(s2.size()!=k1){
                return false;
            }
            s.clear();
            s2.clear();
        }
        for(int i=0; i<9; i+=3){
            for(int j=0; j<9; j+=3){
                set<int>s;
                int k=0;
                for(int x=i; x<i+3; x++){
                    for(int y=j; y<j+3; y++){
                        if(board[x][y]!='.'){
                            k++;
                            s.insert(board[x][y]);
                        }
                    }
                }
                if(s.size()!=k){
                    return false;
                }
            }
        }
        return true;
    }
};