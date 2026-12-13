class Solution {
    char shift(char ch, char num){
        return (char)(ch + num-'0');
    }
    public String replaceDigits(String s) {
        int n= s.length();
        StringBuilder sb= new StringBuilder(s);
        for(int i=1;i<n;i+=2){
            sb.setCharAt(i,shift(s.charAt(i-1),s.charAt(i)));
        }
        s= sb.toString();
        return s;
    }
}