// https://atcoder.jp/contests/dp/tasks/dp_d

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 110;
const int maxw = 1e5+10;

int n, W;

int peso[maxn], valor[maxn];
long long dp[maxn][maxw];
int vis[maxn][maxw];

/* Solução recursiva (Top-down: começa do todo e desce quebrando em probs menores até a base)
long long solve(int i, int P) {

    if (vis[i][P]) return dp[i][P];
    if (i > n) return 0;

    dp[i][P] = solve(i+1, P);

    if (P >= peso[i]) 
        dp[i][P] = max(dp[i][P], solve(i+1, P-peso[i]) + valor[i]);

    vis[i][P] = 1; 

    return dp[i][P];
}
*/

int main() {
    scanf("%d %d", &n, &W);

    for (int i = 1; i <= n; i++) 
        scanf("%d %d", peso+i, valor+i);

    //printf("%lld\n", solve(1, W));

    //Solução iterativa (Bottom-Up: começa dos problemas-base e vai subindo)
    dp[0][0] = 0;
    for (int i = 1; i <= n; i++) {
        for (int P = 0; P <= W; P++) {
            dp[i][P] = dp[i-1][P];
            
            if (P >= peso[i]) 
                dp[i][P] = max(dp[i][P], dp[i-1][P-peso[i]] + valor[i]);
        }
    }
    
    printf("%lld\n", dp[n][W]);
    return 0;
}