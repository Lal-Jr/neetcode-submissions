class Solution {
public:
    bool isValid(string s){
        int balance = 0;

        for(char c:s){
            if(c == '(') balance++;
            else balance--;

            if(balance<0) return false;
        }
        return balance == 0;
    }

    void generate(string& current, int n, vector<string>& ans){
        if(current.size() == 2*n){
            if(isValid(current))
                ans.push_back(current);

            return;
        }

        current.push_back('(');
        generate(current,n,ans);
        current.pop_back();

        current.push_back(')');
        generate(current,n,ans);
        current.pop_back();
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string current;

        generate(current,n,ans);

        return ans;
    }
};
