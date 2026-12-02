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

    int placeQueens(vector<int>& result, int x, int n,int &count)
    {
        for(int i = 0;i < n;i++)
        {
            if(isSafe(result,x,i)==1)
            {
                result[x]=i;
                if(x==n-1)
                {
                    count++;
                }
                else
                {
                    placeQueens(result,x+1,n,count);
                }
            }
        }
        return count;
    }

    
    int totalNQueens(int n) {
        int c = 0;
        vector<int> result(n,-1);
        int count = placeQueens(result,0,n,c);
        return count;
    }
};