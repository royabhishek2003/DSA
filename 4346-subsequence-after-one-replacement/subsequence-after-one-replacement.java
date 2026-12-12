class Solution {
    public boolean canMakeSubsequence(String s, String t) {

        int n= s.length();
        int m= t.length();
        if(n > m) return false;
        if(n==1  ) return true;
        int []leftfree= new int[n];
        for(int i=0;i<n;i++) leftfree[i]=m;
        int []rightfree= new int[n];
        for(int i=0;i<n;i++) rightfree[i]=-1;
        int i=0;
        int j=0;
        while(i<n && j<m){
            if(s.charAt(i) == t.charAt(j) ){
                leftfree[i]=j+1;
                i+=1;
                j+=1;
            }else j+=1;
        }
        i=n-1;
        j=m-1;
        while(i>=0 && j>=0){
            if(s.charAt(i) == t.charAt(j)){
                rightfree[i]=j-1;
                i-=1;
                j-=1;
            }else j-=1;
        }

       
        for(int k=0;k<n;k++){
            if(k==0 && rightfree[k+1] !=-1) return true;
            if(k==n-1 && leftfree[k-1] != m) return  true;
            if(k>0 && k<n-1 && leftfree[k-1]<=rightfree[k+1]) return true;
        }
        return false;
    }
}