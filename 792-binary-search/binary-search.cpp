class Solution {
public:
    int search(vector<int>& nums, int target) {
        int i = 0;
        int j = (int)nums.size() - 1;

        while (i <= j) {
            int mid = i + (j - i) / 2;

            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] > target) {
                j = mid - 1; // Target is in the left half
            } else {
                i = mid + 1; // Target is in the right half
            }
        }
        return -1;
    }
};