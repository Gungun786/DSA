class Solution {
public:
    int func(vector<int>& nums, int idx, int sum, int target,
             int n, map<pair<int,int>,int>& mp) {

        if (idx == n) {
            if (sum == target) {
                return 1;
            }
            return 0;
        }

        if (mp.find({idx, sum}) != mp.end()) {
            return mp[{idx, sum}];
        }

        int l = func(nums, idx+1, sum+nums[idx], target, n, mp);

        int r = func(nums, idx+1, sum-nums[idx], target, n, mp);

        mp[{idx, sum}] = l+r;

        return mp[{idx, sum}];
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();

        map<pair<int,int>,int> mp;

        return func(nums, 0, 0, target, n, mp);
    }
};