class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(string &str: arr) {
            mp[str]+=1;
        }

        int count=0;
        for(string &str: arr){
            if(mp[str]==1){
                count+=1;
                if(count==k) return str;
            } 
        }
        return "";
    }
};