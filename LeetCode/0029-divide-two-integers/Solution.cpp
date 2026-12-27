class Solution {
public:
    int divide(int dividend, int divisor) {

        // Overflow condition
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        // Convert into positive long long
        long long a = abs((long long)dividend);
        long long b = abs((long long)divisor);

        long long ans = 0;

        while (a >= b) {

            long long temp = b;
            long long count = 1;

            // Double divisor using left shift
            while (a >= (temp << 1)) {
                temp = temp << 1;
                count = count << 1;
            }

            // Subtract the largest possible value
            a = a - temp;

            // Add corresponding quotient
            ans = ans + count;
        }

        // Handle negative sign
        if ((dividend < 0) != (divisor < 0)) {
            ans = -ans;
        }

        return (int)ans;
    }
};