/*Given an integer array nums and an integer threshold, choose a positive integer divisor. Divide every element of nums by the divisor, round each result up (ceil), and calculate the total sum. Return the smallest divisor such that the sum is less than or equal to threshold.
******sum = ceil(nums[0]/divisor) + ceil(nums[1]/divisor) + ... + ceil(nums[n-1]/divisor)****   FORMULA
INPUT----
  nums = [1,2,5,9]
  threshold = 6

OUTPUT----
  5

EXPLANATION-----
  divisor = 4 → 1 + 1 + 2 + 3 = 7 (> 6)
  divisor = 5 → 1 + 1 + 1 + 2 = 5 (≤ 6)
Answer = 5*/

class Solution {
public:
    int findsum(vector<int>& nums , int i){
        int sum = 0;
        for(int x : nums){
            sum += (x + i - 1) / i;
        }
        return sum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1;
        int high = *max_element(nums.begin() , nums.end());
        while(low <= high){
            int mid = low + (high - low) /2;
            if(findsum(nums, mid) <= threshold){
                high = mid -1;
            }else{
                low = mid + 1;
            }
        }
        return low;
    }
};
