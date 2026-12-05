class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int,int> anams;
        int i;
        if(s.size() != t.size()) return false;
        for(i = 0; i < s.size(); i++){
            anams[s[i]] += 1;
        }
        for(i = 0; i < t.size(); i++){
            if(!anams.count(t[i])) return false;
            anams[t[i]] -= 1;
            if(anams[t[i]] < 0) return false;
        }
        return true;
    }
};
