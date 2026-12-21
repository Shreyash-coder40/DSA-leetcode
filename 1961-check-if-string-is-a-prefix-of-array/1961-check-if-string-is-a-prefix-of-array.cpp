class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string cur;
        for (const string& word : words) {
            cur += word;
            if (cur == s) return true;
            if (cur.size() >= s.size()) return false;
        }
        return false;
    }
};