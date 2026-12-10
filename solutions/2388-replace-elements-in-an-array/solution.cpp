class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++) {
            int old = operations[i][0];
            int neww = operations[i][1];

            int idx = mp[old];
            nums[idx] = neww;

            mp.erase(old);
            mp[neww] = idx;
        }

        return nums;
    }
};
