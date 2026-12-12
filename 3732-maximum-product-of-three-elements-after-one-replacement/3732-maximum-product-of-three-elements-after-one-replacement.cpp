class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1=INT_MIN;
        int max2=INT_MIN;
        int min1=INT_MAX;
        int min2=INT_MAX;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>max1){
                max2=max1;
                max1=nums[i];
            }
            else if(nums[i]>max2){
                max2=nums[i];
            }
            if(nums[i] < min1) {
              min2 = min1;
              min1 = nums[i];
          }
          else if(nums[i] < min2) {
              min2 = nums[i];
          }
        }
        long long p1 = 1LL * max1 * max2;
        long long p2 = 1LL * min1 * min2;
        long long p3 = 1LL * max1 * min1;
         long long best = max({abs(p1), abs(p2), abs(p3)});

        return best * 100000;
    }
};