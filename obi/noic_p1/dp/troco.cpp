// https://olimpiada.ic.unicamp.br/pratique/p1/2013/f2/troco/

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxm = 1e3+10;
const int maxv = 1e5+10;

int V, M, moedas[maxm];
int dp[maxv];

int main() {

    scanf("%d %d", &V, &M);

    for (int i = 1; i <= M; i++)
        scanf("%d", moedas+i);

    
    dp[0] = 1;
    for (int i = 1; i <= M; i++) {
        for (int v = V; v >= moedas[i]; v--) {
            
            if (dp[v-moedas[i]]) {
                dp[v] = 1;
            }
        }
    }

    if(dp[V]) printf("S\n");
    else printf("N\n");
}