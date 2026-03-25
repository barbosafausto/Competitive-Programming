// https://atcoder.jp/contests/dp/tasks/dp_e

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 110;
const int maxv = 1e5+10;
const long long inf = 1e18+10;

int n, W;

long long dp[maxn][maxv];
int vis[maxn][maxv];
int peso[maxn], valor[maxn];

/* Solução recursiva (top - down)
long long solve(int i, int V) {

    if (vis[i][V]) return dp[i][V];

    if (i > n) return (V == 0) ? 0 : inf;

    dp[i][V] = solve(i+1, V);

    if (V >= valor[i])
        dp[i][V] = min(dp[i][V], solve(i+1, V-valor[i]) + peso[i]);

    vis[i][V] = 1;

    return dp[i][V];
}
    */

int main() {

    scanf("%d %d", &n, &W);

    for (int i = 1; i <= n; i++) 
        scanf("%d %d", peso+i, valor+i);

    //Solução iterativa (bottom - up)
    //Base
    dp[0][0] = 0;

    //Chegar em 0 com v > 0 é inválido
    for (int v = 1; v <= maxv-1; v++) dp[0][v] = inf;

    for (int i = 1; i <= n; i++) {
        for (int v = 0; v < maxv; v++) {
            dp[i][v] = dp[i-1][v]; //Não pegar item

            if (v >= valor[i])
                dp[i][v] = min(dp[i][v], dp[i-1][v-valor[i]] + peso[i]); //Pegar se peso menor

        }
    }

    int ans;
    for (int v = maxv-1; v >= 0; v--) {
        if (dp[n][v] <= W) {
            ans = v;
            break;
        }
    }

    printf("%d\n", ans);

    return 0; 
}