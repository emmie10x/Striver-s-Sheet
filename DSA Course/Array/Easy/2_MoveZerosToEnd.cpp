#include<bits/stdc++.h>
using namespace std;

// Problem: move all 0s in an array to the end while maintaining the relative order of non-zero elements.

/*
Brute Force Approach:
1. Initialize a pointer to track the position of the next non-zero element.
2. Iterate through each element of the array:
    - If the current element is non-zero, place it at the position indicated by the pointer and increment the pointer.
3. After processing all elements, fill the remaining positions in the array with 0s.
4. Time Complexity: O(n), because we traverse the array once.
    Space Complexity: O(1), as we use only a constant amount of extra space.
*/

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int nonZeroIndex = 0; // Pointer for the position of the next non-zero element
        
        // Move non-zero elements to the front
        for (int num : nums) {
            if (num != 0) {
                nums[nonZeroIndex++] = num; // Place non-zero element and increment pointer
            }
        }
        
        // Fill remaining positions with 0s
        while (nonZeroIndex < nums.size()) {
            nums[nonZeroIndex++] = 0;
        }
    }
};

int main() {
    Solution sol;
    vector<int> nums = {0, 1, 0, 3, 12};
    sol.moveZeroes(nums);
    
    cout << "Array after moving zeros to the end: ";
    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl; // Output: 1 3 12 0 0
    
    return 0;
}


