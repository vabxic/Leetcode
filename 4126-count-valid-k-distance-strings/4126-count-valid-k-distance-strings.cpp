class Solution {
public:
    int countValidStrings(int n, int k) {
        typedef long long ll;
        constexpr ll MOD = 1e9 + 7;
        ll ans = 1;

        for (int i = 1; i <= k; i++)
            ans = (ans * 26) % MOD;
        int cnt = n - k;

        for (int i = 1; i <= cnt; i++)
            ans = (ans * 25) % MOD;

        return ans;
    }
};