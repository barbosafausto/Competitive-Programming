// https://cses.fi/problemset/task/1633

#include <cstdio>

using namespace std;

const int div = 1e9+7;
const int maxn = 1e6+10;

int n;
int dp[maxn];

int main() {

    scanf("%d", &n);

    dp[0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; i - j >= 0 && j <= 6; j++)
            dp[i] = (dp[i] + dp[i-j]) % div;
    }

    printf("%d\n", dp[n]);
}