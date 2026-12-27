class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> lastPos;
        int longest = 0, i = 0;
        for (int j = 0; j < s.length(); ++j) {
            if (lastPos.find(s[j]) != lastPos.end() && lastPos[s[j]] >= i) {
                i = lastPos[s[j]] + 1;
            }
            longest = max(longest, j - i + 1);
            lastPos[s[j]] = j;
        }
        return longest;
    }
};