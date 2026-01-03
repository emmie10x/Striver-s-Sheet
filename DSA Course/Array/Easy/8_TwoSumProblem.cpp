#include<bits/stdc++.h>
using namespace std;

// Problem: Two Sum Problem - Given an array of integers, return indices of the two numbers such that they add up to a specific target.

/*
Brute Force Approach:
1. Use a nested loop to check each pair of numbers in the array.
2. For each pair, check if their sum equals the target.
3. If a pair is found, return their indices.
4. Time Complexity: O(n^2), because we check each pair of elements.
    Space Complexity: O(1), as we use only a constant amount of extra space.
*/
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (nums[i] + nums[j] == target) {
                    return {i, j}; // Return the indices of the two numbers
                }
            }
        }
        return {}; // Return an empty vector if no solution is found
    }
};
int main() {
    Solution sol;
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    
    vector<int> result = sol.twoSum(nums, target);
    
    if (!result.empty()) {
        cout << "Indices of the two numbers that add up to " << target << ": ";
        cout << result[0] << ", " << result[1] << endl; // Output: 0, 1
    } else {
        cout << "No two numbers add up to the target." << endl;
    }
    
    return 0;
}
/* Example Explanation:
Input: nums = [2, 7, 11, 15], target = 9
Output: [0, 1]
Explanation:
- The numbers at indices 0 and 1 are 2 and 7, respectively.
- Their sum is 2 + 7 = 9, which equals the target.
- Therefore, the output is [0, 1].
*/

/* Note: This is the brute force approach. For larger datasets, consider using a hash map to achieve O(n) time complexity. */   
/* Optimized Approach (Using Hash Map):
1. Create a hash map to store the complement of each number (target - current number) and its index.
2. Iterate through the array:
    - For each number, check if it exists in the hash map.
    - If it does, return the indices of the current number and the complement.
    - If not, store the complement and its index in the hash map.
3. Time Complexity: O(n), because we traverse the array once.
    Space Complexity: O(n), as we use a hash map to store complements.
*/  

class OptimizedSolution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> numMap; // Hash map to store number and its index
        
        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];
            if (numMap.find(complement) != numMap.end()) {
                return {numMap[complement], i}; // Return indices if complement is found
            }
            numMap[nums[i]] = i; // Store the number and its index
        }
        
        return {}; // Return an empty vector if no solution is found
    }
};

int main() {
    OptimizedSolution sol;
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    
    vector<int> result = sol.twoSum(nums, target);
    
    if (!result.empty()) {
        cout << "Indices of the two numbers that add up to " << target << ": ";
        cout << result[0] << ", " << result[1] << endl; // Output: 0, 1
    } else {
        cout << "No two numbers add up to the target." << endl;
    }
    
    return 0;
}

/* Example Explanation:
Input: nums = [2, 7, 11, 15], target = 9
Output: [0, 1]
Explanation:
- The numbers at indices 0 and 1 are 2 and 7, respectively.
- Their sum is 2 + 7 = 9, which equals the target.
- Therefore, the output is [0, 1].
*/

/* 
Note: The optimized approach is more efficient for larger datasets.
the brute force approach is simpler but less efficient. because it checks all possible pairs. 
*/