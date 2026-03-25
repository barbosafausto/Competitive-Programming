//https://noic.com.br/materiais-informatica/curso/range-dp/

#include <cstdio>

#include <algorithm>

using namespace std;

const int maxn = 249;

int n, numbers[maxn];

int dp[maxn][maxn]; //Máximo valor formado no intervalo [i, j]

int main() {

    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        scanf("%d", numbers+i);

    for (int i = 1; i <= n; i++) {
        for (int j = i+1; j <= n; j++) {
            dp[i][j] = -1;
        }
    }

   for (int i = 1; i <= n; i++) {
        dp[i][i] = numbers[i]; //Um único valor forma ele mesmo
   }


   int ans = -1;
   for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            
            if (j + i > n) break;

            //Indo de j até j+i
            for (int t = j; t < j+i; t++) { 

                if (dp[j][t] == dp[t+1][j+i]) {

                    dp[j][j+i] = max(dp[j][j+i], dp[j][t] + 1);

                    ans = max(dp[j][j+i], ans);
                }
            }
        }
   }
   printf("%d\n", ans);
}