// https://olimpiada.ic.unicamp.br/pratique/p1/2017/f3/bits/

#include <cstdio>

using namespace std;

const int div = 1e9+7;
const int maxn = 1e3+10;

int n, k;
int dp[maxn][maxn];
int mark[maxn][maxn];

int solve(int p, int cont) {

    if (mark[p][cont]) return dp[p][cont];

    if (p == n) {
        //Bit pode ser 0 ou 1
        if (cont < k-1) return 2;

        //Bit só pode ser 0
        return 1;
    }

    //Andando com bit atual = 0
    dp[p][cont] = (dp[p][cont] + solve(p+1, 0)) % div;

    //Andando com bit = 1
    if (cont < k-1) {
        dp[p][cont] = (dp[p][cont] + solve(p+1, cont+1)) % div;

    }
    
    mark[p][cont] = 1;

    return dp[p][cont];
}


int main() { 

    scanf("%d %d", &n, &k);

    solve(1, 0);
    printf("%d\n", dp[1][0]);
    

}    