class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;

        while (left <= right) { // Must be <= so we check the final single element
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                return mid;
            }

            // Step 1: Check if the LEFT half [left..mid] is sorted
            if (nums[left] <= nums[mid]) {
                // Step 2: Check if target is inside this sorted left half
                if (nums[left] <= target && target < nums[mid]) {
                    right = mid - 1; // Search left
                } else {
                    left = mid + 1;  // Search right
                }
            } 
            // Otherwise, the RIGHT half [mid..right] must be sorted
            else {
                // Step 2: Check if target is inside this sorted right half
                if (nums[mid] < target && target <= nums[right]) {
                    left = mid + 1;  // Search right
                } else {
                    right = mid - 1; // Search left
                }
            }
        }

        return -1;
    }
};
