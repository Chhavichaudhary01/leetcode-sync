class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();

        int mx = 0;

        for(int i = 0 ; i < n ;i++){
            mx = max(mx , nums[i]);
        }

        vector<bool>p(mx +1 , true);
        p[0] = false; 
        p[1] = false;
        for(int  i = 2; i *i <= mx ; i++){
            if(p[i]){
                for(int j = i * i; j <= mx ; j += i){
                    p[j] = false;
                }
            }
        }

        vector<int>dp(n , 1);
        int ans = 1;

        for(int  i = 0 ; i < n ;i++){
            for(int j = 0 ; j <i ; j++){
                int d = abs(nums[i] - nums[j]);
                if(p[d]){
                    dp[i] = max(dp[i] , dp[j]+1);
                }
            }

            ans = max( ans , dp[i]);
        }

        return ans;
        
    }
};
