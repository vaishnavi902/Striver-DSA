/*Given an array weights, where weights[i] is the weight of the ith package, and an integer days, find the minimum ship capacity required to ship all packages within days.
Packages must be shipped in the given order.
The total weight loaded on the ship in one day cannot exceed the ship's capacity.
  INPUT -----
  weights = [1,2,3,4,5,6,7,8,9,10], days = 5
  OUTPUT ----
  15*/

class Solution {
public:
    int findDays(vector<int>& weights , int capacity){
        int days = 1;
        int load = 0;
        for(int weight : weights){
            if(load + weight <= capacity){
                load += weight;
            }else{
                days++;
                load = weight;
            }
        }
    return days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin() ,weights.end());
        int high = accumulate(weights.begin() , weights.end() , 0);
        while(low <= high){
            int mid = low + (high-low) /2;
            int requiredDays = findDays(weights , mid);
                if(requiredDays <= days){
                    high = mid - 1;
                }else{
                    low = mid + 1;
                }
        }
    return low;
    }
};
  
