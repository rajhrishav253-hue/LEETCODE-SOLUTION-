class Solution {
public:
    long long countCommas(int n) {
        if (n < 1000) return 0;

        long long answer = 0;
        answer += max(0LL, min(999999LL, static_cast<long long>(n)) - 999LL);
        if (n >= 1000000) {
            answer += 2LL * (static_cast<long long>(n) - 999999LL);
        }
        return answer;
    }
};