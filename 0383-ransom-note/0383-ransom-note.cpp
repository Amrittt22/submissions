class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> mpp;
        for (char ch : magazine) {
            mpp[ch]++;
        }
        for (int i = 0; i < ransomNote.length(); i++) {
            if (mpp.find(ransomNote[i]) == mpp.end() || mpp[ransomNote[i]] == 0)
                return false;
            mpp[ransomNote[i]]--;
        }
        return true;
    }
};