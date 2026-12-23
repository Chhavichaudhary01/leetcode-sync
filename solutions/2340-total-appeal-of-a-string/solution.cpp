class Solution {
public:
    long long appealSum(string s) {
        vector<int> last_seen(26, -1);
        long long total_appeal = 0;
        long long n = s.length();
        
        for (int i = 0; i < n; ++i) {
            int c = s[i] - 'a';
            total_appeal += (i - last_seen[c]) * (n - i);
            last_seen[c] = i;
        }
        
        return total_appeal;
    }
};
