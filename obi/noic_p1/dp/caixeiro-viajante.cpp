//https://olimpiada.ic.unicamp.br/pratique/ps/2020/f2/caixeiro/

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 1.5e3+10;
const int inf = 1e9+10;

int n;
int voos[maxn][maxn];
int dp[maxn][maxn];

int main() {

    scanf("%d", &n);

    int a, b, t;
    int m = n * (n-1)/2;
    for (int i = 1; i <= m; i++) {
        scanf("%d %d %d", &a, &b, &t);

        voos[a][b] = voos[b][a] = t;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {

            dp[i][j] = (i == j) ? 0 : inf;
        }
    }

    dp[1][2] = dp[2][1] = voos[1][2];
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) { 

            if (i == j) continue;

            if (j > i) { //Próximo é j+1

                //Coloco na direta
                dp[i][j+1] = min(dp[i][j+1], dp[i][j] + voos[j][j+1]);

                //Coloco na esquerda
                dp[j+1][j] = min(dp[j+1][j], dp[i][j] + voos[j+1][i]);
            }

            else { //Próximo é i+1
                dp[i][i+1] = min(dp[i][i+1], dp[i][j] + voos[j][i+1]);

                dp[i+1][j] = min(dp[i+1][j], dp[i][j] + voos[i+1][i]);
            }
        }
    }

    int ans = inf;
    for (int i = 1; i < n; i++) {

        ans = min(ans, dp[n][i]);
        ans = min(ans, dp[i][n]);
    }
    printf("%d\n", ans);
}