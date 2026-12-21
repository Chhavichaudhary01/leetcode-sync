class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int freq[26] = {0};

        for(int i = 0 ; i < chars.size() ; i++){
            freq[chars[i] - 'a'] = limits[i];
        }

        int ans = 0;
        for(char c: word){
            if(freq[c - 'a'] > 0){
                ans++;
                freq[c - 'a']--;
            }
        }

        return ans;
        
    }
};
