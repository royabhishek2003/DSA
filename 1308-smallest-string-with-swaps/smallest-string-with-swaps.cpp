class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int findparent(int x){
        if(parent[x]==x){
            return x;
        }
        return parent[x]= findparent(parent[x]);
    }

    void dounion(int a, int b){
        int pa= findparent(a);
        int pb= findparent(b);
        if(pa==pb){
            return;
        } 
        if(rank[pa] > rank[pb]){
            parent[pb]=pa;
        }else if(rank[pb] > rank[pa]){
            parent[pa]=pb;
        }
        else{
            parent[pa]=pb;
            rank[pb]+=1;
        }

    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n= s.size();
        parent.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        rank.resize(n,0);
        for(vector<int> &p: pairs){
            dounion(p[0],p[1]);
        }
        unordered_map<int,vector<int>> mp;
        for(int i=0;i<n;i++){
            mp[findparent(i)].push_back(i);
        }
        string ans=s;
        for(auto &p: mp){
            string str="";
            for(int& idx: p.second){
                str+= s[idx];
            }
            sort(str.begin(), str.end());
            int i=0;
            for(int& idx: p.second){
                ans[idx]=str[i];
                i+=1;
            }
        }
        return ans;

    }
};