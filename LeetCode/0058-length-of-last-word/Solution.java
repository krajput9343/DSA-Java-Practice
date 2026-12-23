class Solution {
    public int lengthOfLastWord(String s) {

        int count = 0;
        int i = s.length() - 1;

        // Last ke spaces skip karo
        while (i >= 0 && s.charAt(i) == ' ') {
            i--;
        }

        // Last word ki length count karo
        while (i >= 0 && s.charAt(i) != ' ') {
            count++;
            i--;
        }

        return count;
    }
}