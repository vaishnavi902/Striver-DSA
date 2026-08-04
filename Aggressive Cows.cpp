/*Given stall positions and k cows, place the cows so that the minimum distance between any two cows is as large as possible.
Input: nums = [0,3,4,7,9,10], k = 4 -> Output: 3
(Binary Search on Answer + Greedy Placement) */

class Solution {
public:

    // Check if we can place k cows with at least 'dist' distance apart
    bool canPlace(vector<int>& nums, int dist, int k) {
        int cows = 1;              // Place first cow at the first stall
        int last = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] - last >= dist) {
                cows++;
                last = nums[i];

                if (cows == k)
                    return true;
            }
        }

        return false;
    }

    int aggressiveCows(vector<int> &nums, int k) {

        // Sort stall positions
        sort(nums.begin(), nums.end());

        int low = 1;
        int high = nums.back() - nums.front();
        int ans = 0;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            if (canPlace(nums, mid, k)) {
                ans = mid;          // mid is possible
                low = mid + 1;      // Try for a larger minimum distance
            }
            else {
                high = mid - 1;     // Distance too large
            }
        }

        return ans;
    }
};
