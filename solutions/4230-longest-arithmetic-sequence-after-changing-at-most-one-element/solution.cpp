class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> l(n, 2), r(n, 2);

        for(int i = 1; i < n; i++) {
            if(i >= 2 && nums[i] - nums[i-1] == nums[i-1] - nums[i-2])
                l[i] = l[i-1] + 1;
        }

        for(int i = n-2; i >= 0; i--) {
            if(i+2 < n && nums[i+1] - nums[i] == nums[i+2] - nums[i+1])
                r[i] = r[i+1] + 1;
        }

        int ans = 3;

        for(int i = 0; i < n; i++) {
            ans = max(ans, l[i] + 1);
            ans = max(ans, r[i] + 1);
        }

        for(int i = 1; i < n-1; i++) {
            long long diff = (long long)nums[i+1] - nums[i-1];

            if(diff % 2 == 0) {
                int d = diff / 2;

                int left = 1, right = 1;

                if(i >= 2 && nums[i-1] - nums[i-2] == d)
                    left = l[i-1];

                if(i+2 < n && nums[i+2] - nums[i+1] == d)
                    right = r[i+1];

                ans = max(ans, left + right + 1);
            }
        }

        return min(ans, n);
    }
};
