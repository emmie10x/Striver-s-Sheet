#include<bits/stdc++.h>
using namespace std;

// Problem: Find the largest element in an array

/*
Brute Force Approach:
1. Initialize a variable 'maxElement' to the first element of the array.
2. Traverse through each element of the array.
3. If the current element is greater than 'maxElement', update 'maxElement' with
    the current element.
4. After traversing all elements, 'maxElement' will hold the largest element in the array.
5. Return 'maxElement'.


int findLargestElement(vector<int>& arr) {
    int maxElement = arr[0]; // Step 1
    for (int i = 1; i < arr.size(); i++) { // Step 2
        if (arr[i] > maxElement) { // Step 3
            maxElement = arr[i];
        }
    }
    return maxElement; // Step 5
}

time complexity: O(n) because we traverse the array once 
space complexity: O(1) because we use only a constant amount of extra space

*/

class Solution { 
public:
    int findLargestElement(vector<int>& arr) {
        int maxElement = arr[0]; // Step 1
        for (int i = 1; i < arr.size(); i++) { // Step 2
            if (arr[i] > maxElement) { // Step 3
                maxElement = arr[i];
            }
        }
        return maxElement; // Step 5
    }
};

int main() {
    Solution sol;
    vector<int> arr = {3, 5, 7, 2, 8, -1, 4};
    cout << "The largest element in the array is: " << sol.findLargestElement(arr) << endl;
    return 0;
}
