class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n= nums.size();
        vector<long long> cummsum(n);
        cummsum[0]=nums[0];
        for(int i=1;i<n;i++){
            cummsum[i] = cummsum[i-1] + nums[i];
        }
        long long ans=INT_MAX;
        int mainans=-1;
        for(int i=0;i<n;i++){
            long long  leftavg= cummsum[i]/(i+1);
            long long  rightavg=0;
            if(i!= n-1){
                rightavg= (cummsum[n-1]- cummsum[i])/(n-i-1);
            }
            if(ans > abs(leftavg-rightavg)){
                ans= abs(leftavg-rightavg);
                mainans=i;
            }
        }
        return mainans;
    }
};