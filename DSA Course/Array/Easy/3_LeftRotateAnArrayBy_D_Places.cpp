#include<bits/stdc++.h>
using namespace std;

// Problem: Left rotate an array by D places.

/*
Brute Force Approach:
1. Reverse the first D elements of the array.
2. Reverse the remaining N-D elements of the array.
3. Reverse the entire array.
4. Time Complexity: O(n), because we traverse the array a constant number of times.
    Space Complexity: O(1), as we use only a constant amount of extra space.
*/

class Solution {
public:
    void reverse(vector<int>& arr, int start, int end) {
        while (start < end) {
            swap(arr[start], arr[end]);
            start++;
            end--;
        }
    }
    
    void leftRotate(vector<int>& arr, int D) {
        int N = arr.size();
        D = D % N; // In case D is greater than N
        
        // Step 1: Reverse the first D elements
        reverse(arr, 0, D - 1);
        
        // Step 2: Reverse the remaining N-D elements
        reverse(arr, D, N - 1);
        
        // Step 3: Reverse the entire array
        reverse(arr, 0, N - 1);
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7};
    int D = 3;
    
    sol.leftRotate(arr, D);
    
    cout << "Array after left rotation by " << D << " places: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl; // Output: 4 5 6 7 1 2 3
    
    return 0;
}

