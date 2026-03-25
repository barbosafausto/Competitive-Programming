// https://cses.fi/problemset/task/1158

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 1e3+10;
const int maxx = 1e5+10;

int x, n;
int book[maxn];
int page[maxn];
int dp[maxx]; //Dado um i em dp[i], guardo o máximo de páginas que posso comprar

int main() {

    scanf("%d %d", &n, &x);

    for (int i = 1; i <= n; i++) 
        scanf("%d", book+i);

    for (int i = 1; i <= n; i++) 
        scanf("%d", page+i);
    
    dp[0] = 0; //Com 0 reais, eu compro 0 pagínas
    for (int l = 1; l <= n; l++) { //Para cada livro
        for (int v = x; v > 0; v--) { //Compras possíveis tendo v reais

            if (v >= book[l]) { //Dinheiro é suficiente
                dp[v] = max(dp[v], dp[v-book[l]] + page[l]);
            }
        }
    }
    printf("%d\n", dp[x]);

    return 0;
}