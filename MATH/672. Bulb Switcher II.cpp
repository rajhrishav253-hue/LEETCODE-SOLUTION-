#include <algorithm>
using namespace std;

class Solution {
public:
    int flipLights(int n, int presses) {
        static const int A[4][4] = {
            {0, 1, 1, 1},
            {0, 2, 3, 4},
            {0, 2, 4, 7},
            {0, 2, 4, 8}
        };

        n = min(n, 3);
        presses = min(presses, 3);

        return A[presses][n];
    }
};
