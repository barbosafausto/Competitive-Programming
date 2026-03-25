// https://cses.fi/problemset/task/1637

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 1e6+10;
const int inf = 1e9+10;

int n;
int dp[maxn];

int main() {

    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        dp[i] = inf;

    dp[0] = 0;
    for (int v = 1; v <= n; v++) {
    
        int aux = v, resto;
        while (aux) {
            
            resto = aux % 10; 
            if (resto) dp[v] = min(dp[v], dp[v-resto] + 1);

            aux /= 10; 
        }
    }

    printf("%d\n", dp[n]);
    
    return 0;
}