class Solution {
    double sumofDiv(vector<int>&nums,int D){
        double sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum=sum+ceil((double)(nums[i])/(double)(D));
        }
        return sum;
    }
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=0; 
        int high=*max_element(nums.begin(),nums.end());
        while(low<=high){
            int mid=(high+low)/2;
            if(sumofDiv(nums,mid)<=threshold){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};