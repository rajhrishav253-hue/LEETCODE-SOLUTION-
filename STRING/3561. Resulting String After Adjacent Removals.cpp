// LeetCode 3561 - Resulting String After Adjacent Removals

// The two neighbours of every letter
const auto near = [] {
    array<string, 128> near;
    for (int i = 0; i < 26; ++i)
        near['a' + i] = {char('a' + (i + 25) % 26), char('a' + (i + 1) % 26)};
    return near;
}();

class Solution {
public:
    string resultingString(string s) {
        string stack = " ";
        for (char ch : s)
            if (near[ch].find(stack.back()) != string::npos)
                stack.pop_back();
            else
                stack.push_back(ch);
        return stack.substr(1);
    }
};