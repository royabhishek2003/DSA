class Solution {
    public int bulbSwitch(int n) {
        // here every bulb is toggeled number of divisor times eg 10 ->1,2,5,10 times and if divisir is odd then only bulb is on so find all the numbers 
        double x= (double)n;
        return (int)Math.sqrt(x);
    }
}