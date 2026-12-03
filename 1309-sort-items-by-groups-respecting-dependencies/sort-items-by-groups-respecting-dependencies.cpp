class Solution {
public:

    vector<int> topologicalsort(unordered_map<int,vector<int>>& graph, int n){
        vector<int> indegree(n);
        for(auto &p: graph){
            for(int &ele: p.second){
                indegree[ele]++;
            }
        }
        // topolocal sorting 
        queue<int> q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int> ans;
        while(!q.empty()){
            int curr= q.front();
            q.pop();
            ans.push_back(curr);
            for(int &v: graph[curr]){
                indegree[v]--;
                if(indegree[v]==0){
                    q.push(v);
                }
            }
        }
        if(ans.size() != n){
        return {};
    }
    return ans;

    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // make item graph 
        unordered_map<int,vector<int>> itemgraph;
        for(int i=0;i<n;i++){
            for(int &node: beforeItems[i]){
                itemgraph[node].push_back(i);
            }
        }

        // item which is not beonging to any group put element in separte group disconnected 
        for(int i = 0; i < n; i++){
            if(group[i] == -1){
                group[i] = m++;
            }
        }
        // make graph of group
        unordered_map<int,vector<int>> groupgraph;
        for(int i = 0; i < n; i++){
            for(int &node : beforeItems[i]){
                int groupU = group[node]; // Prerequisite's group
                int groupV = group[i];    // Current item's group
                if(( groupU ==-1 ||  groupV==-1)) continue;
                if((groupU != groupV)){
                    groupgraph[groupU].push_back(groupV);
                }
            }
        }

        vector<int> toposortitem= topologicalsort(itemgraph,n);
        vector<int> toposortgroup= topologicalsort(groupgraph,m);
        if(toposortitem.size() != n || toposortgroup.size() != m){
            return {};
        }   
        unordered_map<int,vector<int>> group_ele;
        vector<int> ans;
        for(int& ele: toposortitem){
            int groupele= group[ele];
            group_ele[groupele].push_back(ele);
        }
        for(int &ele: toposortgroup){
            for(int &node: group_ele[ele]){
                ans.push_back(node);
            }
        }

        return ans;

    }
};