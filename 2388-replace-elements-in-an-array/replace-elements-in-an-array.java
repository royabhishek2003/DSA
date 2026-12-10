class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        int n= nums.length;
        HashMap<Integer,Integer> mp= new HashMap<>();
        for(int i=0;i<n;i++){
            mp.put(nums[i],i);
        }
        int m= operations.length;
        for(int i=0;i<m;i++){
            int idx= mp.get(operations[i][0]);
            nums[idx]=operations[i][1];
            mp.remove(operations[i][0]);
            mp.put(operations[i][1],idx);
        }
        return nums;
    }
}