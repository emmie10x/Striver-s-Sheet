#include <bits/stdc++.h>
using namespace std;

// Problem: Check If Array Is Sorted

/*Brute Force Approach:
1. Traverse through the array from the first element to the second last element.
2. For each element, compare it with the next element.
3. If any element is found to be greater than the next element, return false (array is not sorted).
4. If the loop completes without finding any such pair, return true (array is sorted).
*/

class Solution {
public:
    bool isArraySorted(vector<int>& arr) {
        for (int i = 0; i < arr.size() - 1; i++) { // Step 1
            if (arr[i] > arr[i + 1]) { // Step 2 and 3
                return false; // Array is not sorted
            }
        }
        return true; // Step 4: Array is sorted
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 2, 3, 4, 5};
    if (sol.isArraySorted(arr)) {
        cout << "The array is sorted." << endl;
    } else {
        cout << "The array is not sorted." << endl;
    }
    return 0;
}

/*
time complexity: O(n) because we traverse the array once
space complexity: O(1) because we use only a constant amount of extra space
*/


