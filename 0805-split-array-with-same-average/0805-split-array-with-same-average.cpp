class Solution {
public:
    bool splitArraySameAverage(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return false;
        
        int totalSum = accumulate(nums.begin(), nums.end(), 0);
        
        // Transform elements so we just need to find a non-empty subset with sum == 0
        for (int& num : nums) {
            num = num * n - totalSum;
        }
        
        int m = n / 2;
        unordered_set<int> leftSums;
        
        // Generate all non-empty subset sums for the left half
        for (int mask = 1; mask < (1 << m); ++mask) {
            int sum = 0;
            for (int i = 0; i < m; ++i) {
                if ((mask >> i) & 1) {
                    sum += nums[i];
                }
            }
            if (sum == 0) return true;
            leftSums.insert(sum);
        }
        
        // Generate all non-empty subset sums for the right half and look for a complement
        int rightSize = n - m;
        int fullRightMask = (1 << rightSize) - 1;
        
        for (int mask = 1; mask <= fullRightMask; ++mask) {
            int sum = 0;
            for (int i = 0; i < rightSize; ++i) {
                if ((mask >> i) & 1) {
                    sum += nums[m + i];
                }
            }
            
            if (sum == 0) return true;
            
            // Exclude taking all elements of the right half if we also took all of the left half
            // (because array B must remain non-empty)
            if (mask != fullRightMask && leftSums.count(-sum)) {
                return true;
            }
        }
        
        return false;
    }
};