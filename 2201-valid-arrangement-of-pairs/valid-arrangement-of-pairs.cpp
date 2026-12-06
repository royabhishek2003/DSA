class Solution {
public:
    void dfs(int u, vector<int> &ans, unordered_map<int,vector<int>>& adj){
        while(adj[u].size() >0){
            int v= adj[u].back();
            adj[u].pop_back();
            dfs(v,ans,adj);
        }
        ans.push_back(u);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        //   make graph 
        unordered_map<int,vector<int>> adj;
        unordered_map<int, int> indegree;
        unordered_map<int, int> outdegree;
        for(vector<int> &p: pairs){
            adj[p[0]].push_back(p[1]);
            indegree[p[1]]++;
            outdegree[p[0]]++;
        }

        // find the startsource 
        int source= pairs[0][0];
        for(vector<int> &p: pairs){
            for(int &u: p){
                if(outdegree[u]-indegree[u]==1){
                    source=u;
                    break;
                }
            }
            
        }

        //  find the dfs call from the sorce and collect the ans

        vector<int> ans;
        dfs(source,ans,adj);
        reverse(ans.begin(), ans.end());
        vector<vector<int>> mainans;
        for(int i=0;i<ans.size()-1;i+=1){
            mainans.push_back({ans[i],ans[i+1]});
        }

        return mainans;
    }
};