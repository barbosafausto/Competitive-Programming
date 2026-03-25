// https://cses.fi/problemset/task/1636

#include <cstdio>

using namespace std;

const int maxn = 110;
const int maxv = 1e6;
const int div = 1e9+7;

int n, x;
int coin[maxn];
int dp[maxv]; //Quantidade de somar x com dp[moeda maxima][x]

int main() {

    scanf("%d %d", &n, &x); 

    for (int i = 1; i <= n; i++)
        scanf("%d", coin+i);

    dp[0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int v = 1; v <= x; v++) {
            if (v >= coin[i])
                dp[v] = (dp[v] + dp[v-coin[i]]) % div;
        }
    }
    printf("%d\n", dp[x]); 

    return 0;
}