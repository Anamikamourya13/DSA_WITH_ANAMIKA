class Solution {
public:
    int countBinarySubstrings(string s) {

        int prev = 0;
        int curr = 1;
        int ans = 0;

        for (int i = 1; i < s.size(); i++) {

            // Same character: increase current group
            if (s[i] == s[i - 1]) {
                curr++;
            }

            // Different character: calculate valid substrings
            else {
                ans += min(prev, curr);

                prev = curr;
                curr = 1;
            }
        }

        // Add contribution of last two groups
        ans += min(prev, curr);

        return ans;
    }
};