// https://cses.fi/problemset/task/1634

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 110;
const int maxx = 1e6+10;

const int inf = 1e9+19;

int n, x;
int moedas[110];
int dp[maxx];

int main() {

    scanf("%d %d", &n, &x);

    for (int i = 1; i <= n; i++)
        scanf("%d", moedas+i);

    for (int i = 1; i <= x; i++) 
        dp[i] = inf;

    dp[0] = 0;
    for (int i = 1; i <= x; i++) {
        for (int m = 1; m <= n; m++) {
            if (i >= moedas[m]) {
                dp[i] = min(dp[i], dp[i-moedas[m]]+1);
            }
        }
    }
    if (dp[x] == inf) printf("%d\n", -1);
    else printf("%d\n", dp[x]);
    return 0;
}