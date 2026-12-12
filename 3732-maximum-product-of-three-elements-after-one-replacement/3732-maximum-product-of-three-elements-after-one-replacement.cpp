class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        
        const long long LIMIT = 100000LL; 
        long long ans = LLONG_MIN;

        // Case 1: The replaced element is NOT part of the chosen triplet (requires n >= 4)
        if (n >= 4) {
            ans = max({
                ans,
                1LL * nums[n - 1] * nums[n - 2] * nums[n - 3],
                1LL * nums[0] * nums[1] * nums[n - 1]
            });
        }

        // Case 2: The replaced element IS part of the chosen triplet
        long long pairs[3] = {
            1LL * nums[n - 1] * nums[n - 2],
            1LL * nums[0] * nums[1],
            1LL * nums[0] * nums[n - 1]
        };

        for (long long p : pairs) {
            ans = max({ans, p * LIMIT, p * -LIMIT, 0LL});
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna