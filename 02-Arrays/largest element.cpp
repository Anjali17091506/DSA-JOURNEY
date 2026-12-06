// Problem: Largest Element in an Array
// Source: Striver A2Z
// Pattern: Running Maximum
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int largestElement(vector<int>& nums) {
        int maxi = nums[0];

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] > maxi) {
                maxi = nums[i];
            }
        }

        return maxi;
    }
};
