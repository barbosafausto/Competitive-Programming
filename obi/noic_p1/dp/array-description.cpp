#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e5+10;
const int maxm = 100+5;
const int mod = 1e9+7;

int n, m;
int num[maxn];

long long dp[maxn][maxm];

int main() {

    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++) scanf("%d", num+i);
    
    if (num[1] == 0) {
        for (int j = 1; j <= m; j++) dp[1][j] = 1;
    }
    else dp[1][num[1]] = 1;


    for (int i = 2; i <= n; i++) {

        int v = num[i];
        if (v != 0) {
            dp[i][v] = (dp[i-1][v-1] + dp[i-1][v] + dp[i-1][v+1]) % mod;
            continue;
        }
        
        for (int j = 1; j <= m; j++)
            dp[i][j] = (dp[i-1][j-1] + dp[i-1][j] + dp[i-1][j+1]) % mod;                
        
    }

    long long ans = 0;
    for (int j = 1; j <= m; j++) ans = (ans + dp[n][j]) % mod;

    printf("%lld\n", ans);
    return 0;
}