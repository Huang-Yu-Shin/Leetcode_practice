
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        //不允許重複元素。
        //元素會自動按照大小排序。
        //可以快速查詢某個元素是否存在。
        set<char> rows[9]; //有九個set
        set<char> cols[9];
        set<char> boxes[9];

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                char num = board[i][j];
                if (num == '.') {
                    continue;
                }

                if (rows[i].count(num)) {//看是否存在
                    return false;
                }

                if (cols[j].count(num)) {
                    return false;
                }

                // 計算 3x3 區塊編號
                int box = (i / 3) * 3 + (j / 3);
                if (boxes[box].count(num)) {
                    return false;
                }

                rows[i].insert(num);//加入此數字
                cols[j].insert(num);
                boxes[box].insert(num);
            }
        }

        return true;
    }
};


class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& b) {
        bool cr[9][9]={},cl[9][9]={},cb[9][9]={};
        for(int LM=0;LM<9;LM++){
            for(int CR=0;CR<9;CR++){
                if(b[LM][CR]=='.') continue;
                int Y=b[LM][CR]-'1';
                int R=(LM/3)*3+CR/3;
                if(cr[LM][Y]||cl[CR][Y]||cb[R][Y]) return false;
                cr[LM][Y]=cl[CR][Y]=cb[R][Y]=true;
            }
        }
        return true;
    }
};