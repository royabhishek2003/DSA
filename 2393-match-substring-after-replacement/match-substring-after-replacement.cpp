class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>> mp;
        for(vector<char> &vec: mappings){
            mp[vec[0]].insert(vec[1]);
        }

        int n= s.length();
        int m= sub.length();
        for(int i=0;i<=n-m;i+=1){
            bool ismatched=true;
            for(int j=0;j<m;j++){
                if(s[i+j]==sub[j]){
                    continue;
                }
                if(mp.find(sub[j])!=mp.end() && mp[sub[j]].find(s[i+j])!=mp[sub[j]].end()){
                    continue;
                }else{
                    ismatched=false;
                    break;
                }
            }
            if(ismatched){
                return true;
            }
        }
        return false;
    }
};