class Solution {
public:
    string resultingString(string s) {
        string result;
        for (char ch : s) {
            if (!result.empty()) {
                int d = abs(result.back() - ch);
                if (d == 1 || d == 25) {
                    result.pop_back();
                    continue;
                }
            }
            result.push_back(ch);
        }
        return result;
    }
};