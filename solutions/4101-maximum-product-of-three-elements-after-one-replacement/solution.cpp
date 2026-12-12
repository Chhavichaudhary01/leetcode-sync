class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = 0, max2 = 0;
        for (int x : nums) {
            long long absX = abs(static_cast<long long>(x));
            if (absX >= max1) {
                max2 = max1;
                max1 = absX;
            } else if (absX > max2) {
                max2 = absX;
            }
        }
        return max1 * max2 * 100000LL;
    }
};
