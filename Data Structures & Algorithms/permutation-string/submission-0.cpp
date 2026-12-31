class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.size();
        int n = s2.size();

        if (m > n) return false;

        vector<int> target(26, 0);
        vector<int> window(26, 0);

        for (char c : s1) {
            target[c - 'a']++;
        }

        for (int i = 0; i < m; i++) {
            window[s2[i] - 'a']++;
        }

        if (window == target) return true;

        for (int right = m; right < n; right++) {

            // Add incoming character
            window[s2[right] - 'a']++;

            // Remove outgoing character
            window[s2[right - m] - 'a']--;

            if (window == target) {
                return true;
            }
        }

        return false;
    }
};