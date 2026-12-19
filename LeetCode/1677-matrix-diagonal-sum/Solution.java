
class Solution {
    public int diagonalSum(int[][] mat) {

        int n = mat.length;
        int sum = 0;

        for (int i = 0; i < n; i++) {

            // Primary diagonal
            sum = sum + mat[i][i];

            // Secondary diagonal
            sum = sum + mat[i][n - 1 - i];
        }

        // Center element ko double count hone se bachana
        if (n % 2 != 0) {
            sum = sum - mat[n / 2][n / 2];
        }

        return sum;
    }
}
