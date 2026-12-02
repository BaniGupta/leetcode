class Solution {
public:
    int isSafe(vector<int>& result, int x,int y)
    {
        for(int i = 0; i< x;i++)
        {
            if(result[i]==y || abs(x-i)==abs(result[i]-y))
            {
                return 0;
            }
           
        }
        return 1;
    }

    void placeQueens(vector<int>& result, int x, int n,vector<vector<string>>& ans)
    {
        for(int i = 0;i < n;i++)
        {
            if(isSafe(result,x,i)==1)
            {
                result[x]=i;
                if(x==n-1)
                {
                    vector<string> board(n, string(n, '.'));
                    for(int j = 0;j<n;j++)
                    {
                        board[j][result[j]] = 'Q';
                    }
                    ans.push_back(board);
                }
                else
                {
                    placeQueens(result,x+1,n,ans);
                }
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) 
    {
        vector<vector<string>> ans;
        vector<int> result(n,-1);
        placeQueens(result,0,n,ans);
        return ans;
    }
};