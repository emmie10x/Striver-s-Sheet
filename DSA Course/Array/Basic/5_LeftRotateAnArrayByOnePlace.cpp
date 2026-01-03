#include<bits/stdc++.h>
using namespace std;

// Problem: Left Rotate an Array by One Place

/*Brute Force Approach:
1. Store the first element of the array in a temporary variable.
2. Shift all elements of the array one position to the left.
3. Place the temporary variable (the original first element) at the end of the array.
*/

class Solution {
public:
    void leftRotateByOne(vector<int>& arr) {
        if (arr.empty()) return; // Handle empty array case
        int firstElement = arr[0]; // Step 1
        for (int i = 0; i < arr.size() - 1; i++) { // Step 2
            arr[i] = arr[i + 1];
        }
        arr[arr.size() - 1] = firstElement; // Step 3
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 2, 3, 4, 5};
    sol.leftRotateByOne(arr);
    cout << "Array after left rotation by one place: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}

/*
time complexity: O(n) because we traverse the array once
space complexity: O(1) because we use only a constant amount of extra space
*/

