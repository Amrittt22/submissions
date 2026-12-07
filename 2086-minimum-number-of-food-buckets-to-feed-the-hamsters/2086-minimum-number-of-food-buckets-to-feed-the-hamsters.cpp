class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<bool> fed(n, false);
        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == '.') continue;

            if (fed[i]) continue;

           
            if (i + 1 < n && hamsters[i + 1] == '.') {
                ans++;
                if (i > 0) fed[i] = true;
                fed[i] = true;

                if (i + 2 < n && hamsters[i + 2] == 'H')
                    fed[i + 2] = true;
            }
         
            else if (i > 0 && hamsters[i - 1] == '.') {
                ans++;
                fed[i] = true;
            }
            else {
                return -1;
            }
        }

        return ans;
    }
};