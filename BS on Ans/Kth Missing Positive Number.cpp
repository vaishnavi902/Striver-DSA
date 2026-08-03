/*Kth Missing Positive Number Given a sorted array `arr` and an integer `k`, return the k-th missing positive integer.
Input: arr = [2,3,4,7,11], k = 5  → Output: 9      [1,5,6,8,9,10]
(Binary Search: missing = arr[i] - (i + 1), Answer = low + k) */

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int low = 0;
        int high = arr.size() - 1;
        while(low <= high){
            int mid = low + (high - low) /2;
            int missing = arr[mid] - (mid + 1);
            if(missing > k){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
    return low + k;    
    }
};
