class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++)
        {
            vector<int>hash(10,0);
            for(int j=0;j<9;j++)
            {
                if(board[i][j]!='.')
                {
                int num=board[i][j]-'0';
                if(hash[num]==0)
                {
                    hash[num]=1;
                }
                else
                {
                    return false;
                }
            }}
        }
        for(int i=0;i<9;i++)
        {
            vector<int>hash(10,0);
            for(int j=0;j<9;j++)
            {
                if(board[j][i]!='.')
                {   
                int num=board[j][i]-'0';
                if(hash[num]==0)
                {
                    hash[num]=1;
                }
                else
                {
                    return false;
                }
            }}
        }
        for(int i=0;i<9;i+=3)//0,3,6
        {
            for(int j=0;j<9;j+=3)
            {
                vector<int>hash(10,0);
                for(int k=0;k<9;k++)
                {
                    int row=(3*(i/3)+k/3);
                    int col=(3*(j/3)+k%3);
                    if(board[row][col]!='.')
                    {
                        int num=board[row][col]-'0';
                        if(hash[num]==0)
                        {
                            hash[num]=1;
                        }
                        else
                        {
                            return false;
                        }
                    }
                }                
            }
        }
        return true;
    }
};
