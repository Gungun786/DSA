class Solution {
public:
   int func(vector<int>&nums,int idx,int sum,int target,int n){
    if(idx==n){
        if(sum==target){
            return 1;
        }
        return 0;
    }
    int l=func(nums,idx+1,sum+nums[idx],target,n);
    int r=func(nums,idx+1,sum-nums[idx],target,n);
    return l+r;
   }
    int findTargetSumWays(vector<int>& nums, int target) {
       int n=nums.size();
       return func(nums,0,0,target,n);
    }
};