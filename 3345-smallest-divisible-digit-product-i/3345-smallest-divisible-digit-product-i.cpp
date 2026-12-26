class Solution {
public:
    int getProduct(int n){
        int product = 1;

        while(n != 0){
            product*= (n%10);
            if(product == 0)return 0;
            n/=10;
        }
        return product;
    }
    int smallestNumber(int n, int t) {
       if(n<=t)return t;
       
       while(getProduct(n)%t != 0)n++;

       return n;

    }
};