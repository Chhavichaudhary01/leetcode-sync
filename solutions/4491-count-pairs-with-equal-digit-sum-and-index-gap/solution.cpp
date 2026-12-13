class Solution {
public:
    int dsum(int x){
            int sum = 0;
            while(x >0){
                sum += x% 10;
                x /= 10;
            }

            return sum;
    }
    
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int , int>mp;
        long long ans =0;
        int n = nums.size();

        

        for(int i = d ; i <n ;i++){
            int x = nums[i-d];
            

            int s1 = dsum(x);
            mp[s1]++;
            int s2 = dsum(nums[i]);
            
            ans += mp[s2];
            
            
        }

        return ans;
        
        
        
        
    }
};
