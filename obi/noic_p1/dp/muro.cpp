#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e4+10;
const int mod = 1e9+7;

int n;
long long dp[maxn]; //Possibilidades para a posição i tendo um tijolo do tipo t antes de i: dp[i][t];

int main() {
    scanf("%d", &n);

    dp[0] = dp[1] = 1;
    dp[2] = 5;
    for (int i = 3; i <= n; i++) {

        dp[i] = (dp[i-1] + 4*dp[i-2] + 2*dp[i-3]) % mod;
    }

    printf("%d\n", dp[n]);
}