#include <array>
#include <string>
#include <utility>

using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        const int n = static_cast<int>(s.size());

        // last[c] stores the most recent index where character c appeared.
        array<int, 26> last;
        last.fill(-1);

        long long ans = 0;

        for (int i = 0; i < n; ++i) {
            // Number of substrings ending at or after i in which s[i]
            // contributes a new distinct character.
            const long long starts = i - exchange(last[s[i] - 'a'], i);
            const long long ends = n - i;

            ans += starts * ends;
        }

        return ans;
    }
};

/*
LeetCode: 2262. Total Appeal of A String
Approach: Contribution technique + last occurrence
Time Complexity: O(n)
Space Complexity: O(1) - 26 lowercase English letters
*/
