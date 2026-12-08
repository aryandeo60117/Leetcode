class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        long long totalSum = 0;

        for(int x : nums) {
            totalSum += x;
        }

        long long leftSum = 0;
        long long minDiff = LLONG_MAX;

        int ans = 0;

        for(int i = 0; i < n; i++) {

            leftSum += nums[i];

            long long rightSum = totalSum - leftSum;

            long long avg1 = leftSum / (i + 1);

            long long avg2 = 0;

            if(i != n - 1) {
                avg2 = rightSum / (n - i - 1);
            }

            long long diff = abs(avg1 - avg2);

            if(diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};