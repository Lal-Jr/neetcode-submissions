class Solution {
public:
    string minWindow(string s, string t) {

        if (s.size() < t.size()) return "";

        vector<int> hash(128, 0);

        for (char c : t) {
            hash[c]++;
        }

        int left = 0, required = t.size();
        int minLen = INT_MAX, start = 0;

        for (int right = 0; right < s.size(); right++) {

            if (hash[s[right]] > 0) {
                required--;
            }

            hash[s[right]]--;

            while (required == 0) {

                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                hash[s[left]]++;

                if (hash[s[left]] > 0) {
                    required++;
                }

                left++;
            }
        }

        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};