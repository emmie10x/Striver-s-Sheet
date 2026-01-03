#include<bits/stdc++.h>
using namespace std;

// Problem: Find the number that appears only once in an array where every other number appears twice.

/*
Brute Force Approach:
1. Initialize a variable to store the result, starting with 0.
2. Iterate through each element of the array:
    - Use the XOR operation between the result and the current element.
3. The result will hold the number that appears only once after processing all elements.
4. return the result.
5. Time Complexity: O(n), because we traverse the array once.
    Space Complexity: O(1), as we use only a constant amount of extra space.
*/

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0; // Variable to store the result
        
        for (int num : nums) {
            result ^= num; // XOR operation
        }
        
        return result; // The number that appears only once
    }
};
int main() {
    Solution sol;
    vector<int> nums = {4, 1, 2, 1, 2};
    cout << "The number that appears only once is: " << sol.singleNumber(nums) << endl; // Output: 4
    return 0;
}

/* Example Explanation:
Input: nums = [4, 1, 2, 1, 2]
Output: 4
Explanation:
- Initialize result = 0
- Perform XOR operations:
  result = 0 ^ 4 = 4
  result = 4 ^ 1 = 5
  result = 5 ^ 2 = 7
  result = 7 ^ 1 = 6
  result = 6 ^ 2 = 4
- The final result is 4, which is the number that appears only once.
because all other numbers cancel out due to the properties of XOR.
*/  
