class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n= hamsters.length();
        int count=0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='.' || hamsters[i]=='#') continue;
            if(hamsters[i]=='H'){
                if(i-1>=0 && hamsters[i-1] =='#'){
                    continue;
                }
                if(i+1 <n && hamsters[i+1]=='.'){
                    hamsters[i+1]='#';
                    count+=1;
                    continue;
                }
                if((i+1 ==n || hamsters[i+1]=='H') && (i-1>=0 && hamsters[i-1]=='.')){
                    hamsters[i-1]='#';
                    count+=1;
                    continue;
                }
                return -1;
            }
        }
        return count;
    }
};