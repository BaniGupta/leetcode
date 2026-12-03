class Solution {
public:
    vector<int> gardenNoAdj(int n, vector<vector<int>>& paths) {
        vector<vector<int>> adj(n+1);
        for(auto it: paths)
        {
            int u = it[0];
            int v = it[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> x(n+1,0);
        for(int k = 1;k<=n;k++)
        {
            for(int c = 1;c <=n;c++)
            {
                bool safe = true;

                for(int neighbor : adj[k])
                {
                    if(x[neighbor]==c) safe = false;
                }

                if(safe == true)
                {
                    x[k] = c;
                    break;
                }
            }
            
        }
        vector<int> ans;

        for (int i = 1; i <= n; i++) {
            ans.push_back(x[i]);
        }

        return ans;
       
    }
};