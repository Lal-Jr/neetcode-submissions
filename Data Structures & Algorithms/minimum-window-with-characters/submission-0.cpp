class Solution {
public:
    string minWindow(string s, string t) {

        if (t.empty() || s.size() < t.size()) {
            return "";
        }

        vector<int> need(128, 0);
        vector<int> window(128, 0);

        int required = 0;

        for (char c : t) {
            if (need[c] == 0) {
                required++;
            }
            need[c]++;
        }

        int formed = 0;
        int left = 0;

        int minLen = INT_MAX;
        int start = 0;

        for (int right = 0; right < s.size(); right++) {

            char c = s[right];
            window[c]++;

            if (need[c] > 0 &&
                window[c] == need[c]) {
                formed++;
            }

            // Try shrinking while the window is valid.
            while (formed == required) {

                int windowLen = right - left + 1;

                if (windowLen < minLen) {
                    minLen = windowLen;
                    start = left;
                }

                char leftChar = s[left];
                window[leftChar]--;

                if (need[leftChar] > 0 &&
                    window[leftChar] < need[leftChar]) {
                    formed--;
                }

                left++;
            }
        }

        return minLen == INT_MAX
            ? ""
            : s.substr(start, minLen);
    }
};