class Solution {
public:
    unordered_set<string> st;
    unordered_map<int, vector<string>> dp;

    vector<string> solve(string &s, int idx) {
        if (idx == s.size()) return {""};

        if (dp.count(idx)) return dp[idx];

        vector<string> ans;

        for (int i = idx; i < s.size(); i++) {
            string word = s.substr(idx, i - idx + 1);

            if (st.count(word)) {
                vector<string> temp = solve(s, i + 1);

                for (string x : temp) {
                    if (x.empty())
                        ans.push_back(word);
                    else
                        ans.push_back(word + " " + x);
                }
            }
        }

        return dp[idx] = ans;
    }

    vector<string> wordBreak(string s, vector<string>& wordDict) {
        st.clear();
        dp.clear();

        for (string word : wordDict) {
            st.insert(word);
        }

        return solve(s, 0);
    }
};
