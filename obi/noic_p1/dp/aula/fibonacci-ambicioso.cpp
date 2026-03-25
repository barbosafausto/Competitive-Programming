#include <cstdio>

using namespace std;

const int maxn = 1e5+10;

int n;
int dp[maxn];
int mark[maxn]

int solve(int i, int salto) {

    if (mark[i]) return dp[i];

    if (i == n) return 1;

    int j = salto+1;
    while(i + j <= n) {

        dp[i] += solve(i+j, j);

        j++;
    }

    mark[i] = 1;
    
    return dp[i];

}

int main() {

    scanf("%d", &n);

    printf("%d\n", solve(1, 0));
}