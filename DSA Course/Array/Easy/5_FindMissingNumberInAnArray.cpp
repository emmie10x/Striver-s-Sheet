#include<bits/stdc++.h>
using namespace std;

// Problem: Find the missing number in an array containing n distinct numbers taken from 0 to n.

/*
Brute Force Approach:
1. Calculate the expected sum of the first n natural numbers using the formula n*(n+1)/2.
2. Calculate the actual sum of the elements present in the array.
3. The missing number is the difference between the expected sum and the actual sum.
4. return the missing number.
5. Time Complexity: O(n), because we traverse the array once.
    Space Complexity: O(1), as we use only a constant amount of extra space.
*/  

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int expectedSum = n * (n + 1) / 2; // Sum of first n natural numbers
        int actualSum = 0;
        
        for (int num : nums) {
            actualSum += num; // Calculate the actual sum of the array elements
        }
        
        return expectedSum - actualSum; // The missing number
    }
};

int main() {
    Solution sol;
    vector<int> nums = {3, 0, 1};
    cout << "The missing number is: " << sol.missingNumber(nums) << endl; // Output: 2
    return 0;
}

