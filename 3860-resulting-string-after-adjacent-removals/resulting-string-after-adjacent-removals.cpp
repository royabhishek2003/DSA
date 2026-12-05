class Solution {
public:
    bool isadjacent(char c1, char c2){
        if((int)c1 ==122 && (int)c2 ==97){
            return true;
        }
         if((int)c2 ==122 && (int)c1 ==97){
            return true;
        }
        if((int)c2 == (int)c1+1){
            return true;
        }
         if((int)c1 == (int)c2+1){
            return true;
        }

        return false;
    }
    string resultingString(string s) {
        int n= s.length();
        stack<char> st;
        st.push(s[0]);
        int i=1;
        while(i<n){
            if(st.size() >0 && isadjacent(st.top(), s[i])){
                st.pop();
            }else{
                st.push(s[i]);
            }
            i+=1;
        }
        string ans="";
        while(st.size()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};