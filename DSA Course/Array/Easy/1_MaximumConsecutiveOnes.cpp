#include<bits/stdc++.h>
using namespace std;

// Problem: Given a binary array, find the maximum number of consecutive 1s in this array.

/*
Brute Force Approach: 
1. Initialize a counter to keep track of the current count of consecutive 1s and a variable to store the maximum count found.
2. Iterate through each element of the array:
    - If the current element is 1, increment the counter.
    - If the current element is 0, compare the counter with the maximum count and update if necessary, then reset the counter to 0. 
3. After the loop, perform a final comparison between the counter and the maximum count to account for a sequence of 1s that may end at the last element.
4. Return the maximum count.
5. Time Complexity: O(n), because we traverse the array once.
 Space Complexity: O(1), as we use only a constant amount of extra space.
*/

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxCount = 0; // To store the maximum count of consecutive 1s
        int count = 0;    // To store the current count of consecutive 1s
        
        for (int num : nums) {
            if (num == 1) {
                count++; // Increment count for consecutive 1s
            } else {
                maxCount = max(maxCount, count); // Update maxCount if needed
                count = 0; // Reset count for 0
            }
        }
        
        // Final comparison in case the array ends with 1s
        maxCount = max(maxCount, count);
        
        return maxCount;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1, 1, 0, 1, 1, 1};
    cout << "Maximum consecutive 1s: " << sol.findMaxConsecutiveOnes(nums) << endl; // Output: 3
    return 0;
}

