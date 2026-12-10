class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> digits;
        int remaining = k;
        for (char digit : num) {
            while (remaining > 0 && !digits.empty() &&
                   digits.top() > digit) {
                digits.pop();
                remaining--;
            }
            digits.push(digit);
        }
        while (remaining > 0 && !digits.empty()) {
            digits.pop();
            remaining--;
        }
        string result;
        while (!digits.empty()) {
            result.push_back(digits.top());
            digits.pop();
        }
        reverse(result.begin(), result.end());

        int start = 0;
        while (start < result.size() && result[start] == '0') {
            start++;
        }
        if (start == result.size()) {
            return "0";
        }
 
        return result.substr(start);
    }
};