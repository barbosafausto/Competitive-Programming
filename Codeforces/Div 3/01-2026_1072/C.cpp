#include <bits/stdc++.h>

using namespace std;

using pii = pair<int, int>;

const int inf = 2e9;

int t, n, k;
map<pii, int> dp;

typedef struct Valor {

    int num;
    int cont;

} valor;

int solve(int x) {

    if (x == k) {
        return dp[{x, k}] = 0;
    }
    
    if (dp.find({x, k}) != dp.end()) {
        return dp[{x, k}];
    }
    
    if (x < 2*k - 1) return dp[{x, k}] = inf;

    dp[{x, k}] = solve(x/2) + 1;

    if (x % 2 != 0)
        dp[{x, k}] = min(dp[{x, k}], solve(x/2 + 1) + 1);

    if (dp[{x, k}] > inf) dp[{x, k}] = inf;

    return dp[{x, k}];
}

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d %d", &n, &k);

        solve(n);

        if (dp[{n, k}] == inf) printf("-1\n");
        else printf("%d\n", dp[{n, k}]);
       
    }

    return 0;
}