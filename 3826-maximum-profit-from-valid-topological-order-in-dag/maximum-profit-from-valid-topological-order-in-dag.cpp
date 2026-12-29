class Solution {
public:
    unordered_map<int,vector<int> > adj;
    vector<int> indegree;
    int solve(int n, vector<int> &score, int mask, vector<int> &dp){
        if(mask == (1<<n )-1) return 0;
        if(dp[mask]!=-1){
            return dp[mask];
        }
         int maxans= INT_MIN;
         int position= __builtin_popcount(mask) + 1 ;
        for(int i=0;i<n;i++){   
            if(mask & (1<<i)) continue;
            if(indegree[i]!=0) continue;

            for(int &child: adj[i]){
                indegree[child]--;
            }
            maxans= max(maxans, score[i]*position + solve(n,score, mask | (1<<i),dp));

            for(int &child: adj[i]){
                indegree[child]++;
            }
        }
        return dp[mask] =maxans;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int mask=0;
        indegree.resize(n,0);
        vector<int> dp(1<<n,-1);
        for(vector<int> &edge: edges){
            adj[edge[0]].push_back(edge[1]);
            indegree[edge[1]]+=1;
        }

        return solve(n,score,mask,dp);

    }
};