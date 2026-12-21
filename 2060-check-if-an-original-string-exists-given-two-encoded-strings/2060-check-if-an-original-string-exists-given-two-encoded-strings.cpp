class Solution {
public:
    int n, m;
    unordered_map<string, bool> dp;

    bool dfs(string &s1, string &s2, int i, int j, int diff) {
        if (i == n && j == m)
            return diff == 0;

        string key = to_string(i) + "," + to_string(j) + "," + to_string(diff);

        if (dp.count(key))
            return dp[key];

        bool ans = false;

        if (i < n && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if (dfs(s1, s2, k + 1, j, diff + num))
                    return dp[key] = true;
            }
        }

        if (j < m && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (dfs(s1, s2, i, k + 1, diff - num))
                    return dp[key] = true;
            }
        }

        if (diff == 0) {
            if (i < n && j < m && isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j])
                ans = dfs(s1, s2, i + 1, j + 1, 0);
        }
        else if (diff > 0) {
            if (j < m && isalpha(s2[j]))
                ans = dfs(s1, s2, i, j + 1, diff - 1);
        }
        else {
            if (i < n && isalpha(s1[i]))
                ans = dfs(s1, s2, i + 1, j, diff + 1);
        }

        return dp[key] = ans;
    }

    bool possiblyEquals(string s1, string s2) {
        n = s1.size();
        m = s2.size();
        dp.clear();

        return dfs(s1, s2, 0, 0, 0);
    }
};
