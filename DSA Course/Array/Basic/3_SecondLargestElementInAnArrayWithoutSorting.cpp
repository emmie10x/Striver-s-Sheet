#include<bits/stdc++.h>
using namespace std;

// Problem: Second Largest Element in an Array Without Sorting

/*Brute Force Approach:
1. Initialize two variables, first and second, to keep track of the largest and second largest
    elements. Set both to the minimum possible integer value.
2. Traverse the array:
   - If the current element is greater than first, update second to be first and first to
        the current element.
    - Else if the current element is greater than second and not equal to first, update second
        to the current element.
3. After traversing the array, if second is still the minimum possible integer value, it means
    there is no second largest element (all elements are the same). Otherwise, return second.
*/  

class Solution {
public:
    int secondLargest(vector<int>& arr) {
        int first = INT_MIN;
        int second = INT_MIN;

        for (int num : arr) {
            if (num > first) {
                second = first;
                first = num;
            } else if (num > second && num != first) {
                second = num;
            }
        }

        return (second == INT_MIN) ? -1 : second; // Return -1 if no second largest element
    }
};

int main() {
    Solution sol;
    vector<int> arr = {12, 35, 1, 10, 34, 1};
    int result = sol.secondLargest(arr);
    if (result != -1) {
        cout << "The second largest element is: " << result << endl;
    } else {
        cout << "There is no second largest element." << endl;
    }
    return 0;
}

/*
time complexity: O(n) because we traverse the array once
space complexity: O(1) because we use only a constant amount of extra space
*/

