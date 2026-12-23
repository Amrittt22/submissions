class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);
        long long ans = 0;

        for(int i = 0; i < s.size(); i++) {
            int ch = s[i] - 'a';

            ans += (i - last[ch]) * (s.size() - i);

            last[ch] = i;
        }

        return ans;
    }
};