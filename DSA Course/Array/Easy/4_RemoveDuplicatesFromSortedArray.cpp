#include<bits/stdc++.h>
using namespace std;

//Problem: Remove duplicates from a sorted array in-place and return the new length of the array.       

/*
Brute Force Approach:
1. Initialize a pointer to track the position of the next unique element.
2. Iterate through the array starting from the second element:
    - If the current element is different from the previous element, place it at the position indicated by the pointer and increment the pointer.
3. The pointer will indicate the length of the array with unique elements.
4. Time Complexity: O(n), because we traverse the array once.
    Space Complexity: O(1), as we use only a constant amount of extra space.
*/

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.empty()) return 0; // Handle empty array case
        
        int uniqueIndex = 1; // Pointer for the position of the next unique element
        
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] != nums[i - 1]) {
                nums[uniqueIndex++] = nums[i]; // Place unique element and increment pointer
            }
        }
        
        return uniqueIndex; // Length of array with unique elements
    }
};

int main() {
    Solution sol;
    vector<int> nums = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int newLength = sol.removeDuplicates(nums);
    
    cout << "Array after removing duplicates: ";
    for (int i = 0; i < newLength; i++) {
        cout << nums[i] << " ";
    }
    cout << endl; // Output: 0 1 2 3 4
    
    cout << "New length of the array: " << newLength << endl; // Output: 5
    
    return 0;
}

