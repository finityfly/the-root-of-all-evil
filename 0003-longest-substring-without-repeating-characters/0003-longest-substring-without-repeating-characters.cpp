class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> exists;
        int longest = 0, i = 0;
        for (int j = 0; j < s.length(); ++j) {
            while (exists.find(s[j]) != exists.end() && i < j) {
                exists.erase(s[i]);
                i++;
            }
            longest = max(longest, j - i + 1);
            exists.insert(s[j]);
        }
        return longest;
    }
};