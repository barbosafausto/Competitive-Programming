#include <bits/stdc++.h>

using namespace std;

using ll = long long;
const int maxn = 1e6+5;

int n, m;
ll dp[maxn];

int main() {

    scanf("%d %d", &n, &m);

    dp[1] = 0;
    dp[2] = 1;
    printf("%lld %lld ", dp[1], dp[2]);
    
    for (int i = 3; i <= n; i++) {

        dp[i] = ((i - 1) * (dp[i-1] + dp[i-2])) % m;
        printf("%lld ", dp[i]);
    }
    printf("\n");


    return 0;
}