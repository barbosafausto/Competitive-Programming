// https://atcoder.jp/contests/dp/tasks/dp_a

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 1e5+10;
const int inf = 1e9+10;

int n;
int dp[maxn];
int precos[maxn];

int main() {

    scanf("%d", &n);
    for (int i = n; i > 0; i--) scanf("%d", precos+i);


    for (int i = 2; i <= n; i++) {

        int aux = inf;
        for (int j = 1; j <= 2 && i - j > 0; j++) {

            aux = min(aux, abs(precos[i] - precos[i-j]) + dp[i-j]);

        }
        dp[i] = aux;
    }

    printf("%d\n", dp[n]);
}