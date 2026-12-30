class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;
        for (string x : arr) {
            mpp[x]++;
        }
        int distinct = 0;
        for (int i = 0; i < arr.size(); i++) {
            if (mpp[arr[i]] == 1) {
                distinct++;
                if (distinct == k) {
                    return arr[i];
                }
            }
        }
        return "";
    }
};