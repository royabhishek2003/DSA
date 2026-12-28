class Solution {
public:
    int minLights(vector<int>& lights) {
        int n= lights.size();
        vector<int> diff(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]!=0){
                (i-lights[i] <0)? diff[0]+=1: diff[i-lights[i]]+=1;
                if(i+lights[i]+1 <n) {
                    diff[i+lights[i]+1] -=1;
                }
            }
        }
        vector<int> pref(n,0);
       
        pref[0]=  diff[0];
        for(int i=1;i<n;i++){
            pref[i] = pref[i-1] + diff[i];
        }
        
        int dark=0;
        int count=0;
        for(int i=0;i<n;i++){
            if(pref[i]==0){
                dark+=1;
            }
            else{
                count+= (dark+2)/3;
                dark=0;
            }
        }
        count+= (dark+2)/3;

        return count;
    }
};