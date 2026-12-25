class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        int row[9][9]={0};
        int col[9][9]={0};
        int box[9][9]={0};

        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                char ch=board[i][j];
                int num=ch-'1';
                if(ch=='.'){
                    continue;
                }else if(num>=0){
                    row[i][num]++;
                    col[j][num]++;
                    int b=(i/3)*3+j/3;
                    box[b][num]++;
                    if(row[i][num]==2 || col[j][num]==2 || box[b][num]==2){
                        return false;
                    }
                }
            }
        }
        return true;
    }
};
