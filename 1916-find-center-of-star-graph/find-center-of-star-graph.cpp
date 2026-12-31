class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n= edges.size();
        vector<int> degree(n+2,0);
        for(vector<int> &edge: edges){
            degree[edge[0]]++;
            degree[edge[1]]++;
            if(degree[edge[0]] == n){
                return edge[0];
            }
            if(degree[edge[1]]== n){
                return edge[1];
            }
        }
        return -1;

    }
};