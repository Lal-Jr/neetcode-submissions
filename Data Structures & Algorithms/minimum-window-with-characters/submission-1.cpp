class Solution {
public:
    string minWindow(string s, string t) {

        if (s.size() < t.size()) return "";

        vector<int> hash(256, 0);

        for (char c : t) {
            hash[(unsigned char)c]++;
        }

        int required = t.size();
        int left = 0;
        int minLen = INT_MAX;
        int start = 0;

        for (int right = 0; right < s.size(); right++) {

            char c = s[right];

            if (hash[(unsigned char)c] > 0) {
                required--;
            }

            hash[(unsigned char)c]--;

            while (required == 0) {

                int len = right - left + 1;

                if (len < minLen) {
                    minLen = len;
                    start = left;
                }

                char leftChar = s[left];

                hash[(unsigned char)leftChar]++;

                if (hash[(unsigned char)leftChar] > 0) {
                    required++;
                }

                left++;
            }
        }

        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};