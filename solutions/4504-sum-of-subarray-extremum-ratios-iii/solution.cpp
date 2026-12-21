class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans = 0 ;
        int n = nums.size();

        int cnt = 1;

        for(int i =1 ; i < n ;i++){
            if(nums[i] == nums[i-1]){
                cnt++;
            }else{
                ans += 1LL *cnt * (cnt +1 ) / 2;
                cnt = 1;
                
            }
        }

        ans += 1LL * cnt * (cnt +1) / 2;

        return ans;
        
    }
};
