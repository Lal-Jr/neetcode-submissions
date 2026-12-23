class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> result;
        string current;

        backtrack(0, 0, n, current, result);

        return result;
    }

    void backtrack(int open, int close, int n,
                   string& current,
                   vector<string>& result) {

        // Base case: used all n pairs
        if (open == n && close == n) {
            result.push_back(current);
            return;
        }

        // Choice 1: Add opening bracket
        if (open < n) {
            current.push_back('(');

            backtrack(open + 1, close, n, current, result);

            current.pop_back(); // Backtrack
        }

        // Choice 2: Add closing bracket
        if (close < open) {
            current.push_back(')');

            backtrack(open, close + 1, n, current, result);

            current.pop_back(); // Backtrack
        }
    }
};