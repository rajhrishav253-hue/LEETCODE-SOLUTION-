class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        vector<int> difference(100001);

        for (size_t i = 0; i < nums1.size(); ++i) {
            difference[abs(nums1[i] - nums2[i])]++;
        }

        int left = k1 + k2;

        for (int i = 100000; i >= 0; --i) {
            int count = difference[i];

            if (count <= left) {
                if (i <= 1) return 0;
                difference[i - 1] += count;
                difference[i] = 0;
                left -= count;
            } else {
                if (i == 0) return 0;
                difference[i] -= left;
                difference[i - 1] += left;
                break;
            }
        }

        long long answer = 0;
        for (int i = 1; i <= 100000; ++i) {
            answer += 1LL * difference[i] * i * i;
        }

        return answer;
    }
};
