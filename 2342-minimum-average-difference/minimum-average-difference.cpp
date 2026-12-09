
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> prefixSum(n);
        prefixSum[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefixSum[i] = prefixSum[i-1] + nums[i];
        }

        int ans = INT_MAX;
        int result_idx = -1;

        for (int i = 0; i < n; i++) {

            long long leftAvg = prefixSum[i] / (i + 1);

            long long rightAvg = 0;

            if (i != n - 1) {
                rightAvg = (prefixSum[n-1] - prefixSum[i]) / (n - i - 1);
            }

            long long avg = abs(leftAvg - rightAvg);

            if (avg < ans) {
                ans = avg;
                result_idx = i;
            }
        }

        return result_idx;
    }
};
