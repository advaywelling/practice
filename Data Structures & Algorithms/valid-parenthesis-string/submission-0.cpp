class Solution {
public:
    bool checkValidString(string s) {
        std::stack<int> open_braces_idx;
        std::stack<int> ast_idx;
        for(size_t i{}; i < s.size(); ++i) {
            if (s[i] == '(') {
                open_braces_idx.push(i);
            } else if (s[i] == '*') {
                ast_idx.push(i);
            } else {
                if (open_braces_idx.empty() && ast_idx.empty()) {
                    return false;
                } else if (!open_braces_idx.empty()) {
                    open_braces_idx.pop();
                } else {
                    ast_idx.pop();
                }
            }
        }
        while (!open_braces_idx.empty()) {
            if (ast_idx.empty()) {
                return false;
            }
            else if (ast_idx.top() > open_braces_idx.top()) {
                ast_idx.pop();
                open_braces_idx.pop();
            } else {
                return false;
            }
        }
        return true;
    }
};
