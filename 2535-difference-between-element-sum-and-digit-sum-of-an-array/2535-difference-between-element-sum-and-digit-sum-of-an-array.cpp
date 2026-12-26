class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int el_sum=0, dig_sum=0;
        for(auto i :nums){
            el_sum+=i;
            int num = i;
            while(num>0){
                dig_sum+=(num%10);
                num = num/10;
            }
        }

        return abs(el_sum-dig_sum);

    }
};