class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0, left = 0;

        for(int x : nums) {
            sum += x;
        }

        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++) {
            left += nums[i];

            long long right = sum - left;

            long long avg1 = left / (i + 1);
            long long avg2 = (i == n - 1) ? 0 : right / (n - i - 1);

            long long diff = abs(avg1 - avg2);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};
