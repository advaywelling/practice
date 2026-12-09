class Solution {
public:
    bool isValid(string s) {
        std::stack<char> parans;
        for(char& i : s) {
            if (i == '{') parans.push('}');
            else if (i == '[') parans.push(']');
            else if (i == '(') parans.push(')');
            else {
                if (parans.empty() || i != parans.top()) {
                    return false;
                }
                parans.pop();
            }
        }
        return parans.empty();
    }
};
