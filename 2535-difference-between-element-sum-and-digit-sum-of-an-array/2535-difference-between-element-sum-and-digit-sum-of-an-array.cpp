class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int el_sum=0, dig_sum=0,n=nums.size();
        for(int i=0;i<n;i++){
            el_sum+=nums[i];
            while(nums[i]!=0){
                dig_sum+=(nums[i]%10);
                nums[i]/=10;
            }
        }

        return abs(el_sum-dig_sum);

    }
};