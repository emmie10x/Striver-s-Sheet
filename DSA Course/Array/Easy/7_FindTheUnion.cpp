#include<bits/stdc++.h>
using namespace std;

// Problem: find the union of two arrays.

/*
Brute Force Approach:
1. Create a set to store unique elements from both arrays.
2. Insert all elements from the first array into the set.
3. Insert all elements from the second array into the set.
4. Convert the set back to a vector to get the union of the two arrays.
5. return the vector containing the union.
6. Time Complexity: O(n + m), where n and m are the sizes of the
    two arrays, because we traverse both arrays once.
     Space Complexity: O(n + m), as we use a set to store unique elements from both arrays.
*/

class Solution {
public:
    vector<int> findUnion(vector<int>& arr1, vector<int>& arr2) {
        set<int> unionSet; // Set to store unique elements
        
        // Insert elements from the first array
        for (int num : arr1) {
            unionSet.insert(num);
        }
        
        // Insert elements from the second array
        for (int num : arr2) {
            unionSet.insert(num);
        }
        
        // Convert set to vector
        vector<int> unionVector(unionSet.begin(), unionSet.end());
        
        return unionVector; // Return the union of the two arrays
    }
};

int main() {
    Solution sol;
    vector<int> arr1 = {1, 2, 2, 3, 4};
    vector<int> arr2 = {3, 4, 4, 5, 6};
    
    vector<int> unionResult = sol.findUnion(arr1, arr2);
    
    cout << "Union of the two arrays: ";
    for (int num : unionResult) {
        cout << num << " ";
    }
    cout << endl; // Output: 1 2 3 4 5 6
    
    return 0;
}

