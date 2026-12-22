
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for(char c : s) {
            freq[c - 'a']++;
        }

        sort(freq.begin(), freq.end());

        int cnt = 0;
        int ans = 0;

        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) cnt++;
        }

        for(int i = 0; i < 26 && cnt > k; i++) {
            if(freq[i] > 0) {
                ans += freq[i];
                cnt--;
            }
        }

        return ans;
    }
};

