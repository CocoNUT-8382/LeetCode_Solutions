class Solution {
public:
    int reverse(int x) {
        int original = x;
        int temp = 0;
        int reverse = 0;
        
        while(x != 0){
            temp = original % 10;
            if(reverse > INT_MAX / 10 || reverse < INT_MIN / 10) return 0;
            reverse = reverse * 10 + temp;
            original /= 10;
            x /= 10;
        }
        return reverse;
    }
};