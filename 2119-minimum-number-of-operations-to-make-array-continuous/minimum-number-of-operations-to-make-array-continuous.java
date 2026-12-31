class Solution {
    int upper_bound(ArrayList<Integer> al, int val){
        int low=0;
        int high= al.size();
        while(low < high){
            int mid = low + (high-low)/2;
            if(al.get(mid) <= val){
                low = mid+1;
            }else{
                high=mid;
            }
        }
        return low;
    }
    public int minOperations(int[] nums) {
        // Brute Force 
        // int n= nums.length;
        // if(n==1){
        //     return 0;
        // }
        // int min_ele=Integer.MIN_VALUE;
        // int max_ele=Integer.MAX_VALUE;
        // int minans=n;
        // for(int i=0;i<n;i++){
        //     int start= nums[i];
        //     int end= start + n-1;
        //     HashSet<Integer> s= new HashSet<>();
        //     for(int ele: nums){
        //         if(ele >=start && ele <= end ){
        //             s.add(ele);
        //         }
        //     }
        //     minans= Math.min(minans, n- s.size());

        // }
        // return minans;

        // optimized solution 

        int n = nums.length;
        if(n==1){
            return 0;
        }
        Arrays.sort(nums);
        ArrayList<Integer> al= new ArrayList<>();
        al.add(nums[0]);
        for(int i=1;i<n;i++){
            if(nums[i]!=nums[i-1]){
                al.add(nums[i]);
            }
        }
        int m= al.size();
        int minans=Integer.MAX_VALUE;
        for(int i=0;i<m;i++){
            int start= al.get(i);
            int end= start + n-1;
            int j= upper_bound(al,end);
            int innerrange= j-i;
            int outerrange= n-innerrange;
            minans= Math.min(minans, outerrange);
        }
        return minans;
    }
}