#include <cstdio>

using namespace std;

const int maxn = 1e5+10;

int n, k;
int dp[maxn];

int solve(int i) {
    
    if(dp[i]) return dp[i];

    if (i == n) return 1;

    for (int j = 1; j <= k; j++) {

        if (i + j <= n) dp[i] += solve(i+j);
        else break;
    }

    return dp[i];
}

int main() {

    scanf("%d %d", n, k);

    printf("%d\n", solve(1));
 
}