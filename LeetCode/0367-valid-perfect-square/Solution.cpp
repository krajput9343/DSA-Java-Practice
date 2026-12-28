class Solution {
public:
    bool isPerfectSquare(int num) {
        long long s = 0;
        long long e = num;
        long long mid = s + (e-s)/2;

        while(s <= e){
        
            if(mid*mid == num){
                return true;
            }
            else if(mid*mid < num){
                s = mid + 1;
            }
            else{
                e = mid -1;
            }
            mid = s + (e-s)/2;
        }
        return false;
    }
};