class Solution {
public:
    int subtractProductAndSum(int n) {
        
        int prodcut = 1;
        int sum = 0;

        while(n!=0){

            int digit = n % 10;
            prodcut = prodcut * digit;
            sum = sum + digit;

            n = n / 10;
        }
        int ans = prodcut-sum ;
        return ans;
    }
};