#include <cstdio>

using namespace std;

const int maxn = 1e5+10;

int n;

/*
int solve(int i, int flag) {

    int ans = 0;

    if (i == n) return 1;

    if (i + 1 <= n) {
        ans += solve(i+1, 1);
    }

    if (i + 2 <= n && flag) {
        ans += solve(i+1, 0);
    }
    return ans;
}
*/

int dp[maxn];

int dpp(int i, int flag) {

    if (dp[i]) return dp[i];

    if (i == n) return 1;

    if (i + 1 <= n) {
        dp[i] += dpp(i+1, 1);
    }
    if (i + 2 <= n && flag) {
        dp[i] += dpp(i+2, 0);
    }

    return dp[i];
}

int main() {
    
    scanf("%d", &n);

    printf("%d\n", dpp(1, 1));

    
}