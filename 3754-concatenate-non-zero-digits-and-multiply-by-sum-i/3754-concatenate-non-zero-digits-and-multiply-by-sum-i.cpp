

class Solution {
public:
    long long sumAndMultiply(int n) {
        long long x=0,sum=0;
        int count = 0;
        while(n!=0){
            int res = n%10;
            if(res!=0){
                x = (res * ((int)round(pow(10, count))))+x;
                sum+=res;
                count++;
            }
            n = n/10;
        }

        return x*sum;
    }
};