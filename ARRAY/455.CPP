class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int child = 0;
        int cookie = 0;

        while (child < static_cast<int>(g.size()) &&
               cookie < static_cast<int>(s.size())) {
            if (s[cookie] >= g[child]) {
                ++child;
            }
            ++cookie;
        }
        return child;
    }
};