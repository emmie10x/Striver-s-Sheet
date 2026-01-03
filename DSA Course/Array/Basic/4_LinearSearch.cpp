#include<bits/stdc++.h>
using namespace std;

// Problem: Linear Search in an array

/*Brute Force Approach:
1. Traverse through each element of the array.
2. For each element, compare it with the target value.
3. If a match is found, return the index of that element.
4. If the loop completes without finding the target, return -1 indicating the target is not present in the array.
*/

class Solution {
public:
    int linearSearch(vector<int>& arr, int target) {
        for (int i = 0; i < arr.size(); i++) { // Step 1
            if (arr[i] == target) { // Step 2 and 3
                return i; // Target found at index i
            }
        }
        return -1; // Step 4: Target not found
    }
};
int main() {
    Solution sol;
    vector<int> arr = {4, 2, 5, 1, 3};
    int target = 1;
    int result = sol.linearSearch(arr, target);
    if (result != -1) {
        cout << "Element found at index: " << result << endl;
    } else {
        cout << "Element not found in the array." << endl;
    }
    return 0;
}

/*
time complexity: O(n) because we may need to traverse the entire array in the worst case
space complexity: O(1) because we use only a constant amount of extra space
*/

