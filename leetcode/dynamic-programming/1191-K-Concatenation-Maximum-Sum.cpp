class Solution {
public:
    int kConcatenationMaxSum(vector<int>& arr, int k) {
        const long long MOD = 1e9 + 7;
        long long sumofA = 0;
        int N = arr.size();
        for (int i = 0; i < N; i++) {
            sumofA += arr[i];
        }

        long long loops = (k == 1) ? N : 2LL * N;
        long long total = 0;
        long long maxi = 0;

        for (long long i = 0; i < loops; i++) {
            total += arr[i % N];
            if (total > maxi) {
                maxi = total;
            }
            if (total < 0) {
                total = 0;
            }
        }

        if (k > 2 && sumofA > 0) {
            maxi += (long long)(k - 2) * sumofA;
        }

        return static_cast<int>(maxi % MOD);
    }
};