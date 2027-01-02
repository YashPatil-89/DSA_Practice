class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {

        int low = 0, high = nums.size() - 1;
        int lb = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] < target) {
                low = mid + 1;
            } else {
                lb = mid;
                high = mid - 1;
            }
        }

        int low2 = 0, high2 = nums.size() - 1;
        int ub = -1;
        while (low2 <= high2) {
            int mid = low2 + (high2 - low2) / 2;
            if (nums[mid] <= target) {
                if (nums[mid] == target)
                ub = mid;
                low2 = mid + 1;
            } else {
                high2 = mid - 1;
            }
        }
        if (lb == -1 || nums[lb] != target)
        return {-1, -1};
        return {lb, ub};
    }
};
