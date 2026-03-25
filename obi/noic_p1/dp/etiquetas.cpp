#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e4+10;

int n, k, c;
int pref[maxn];

int dp[maxn][maxn];

// dp[i][j] -> soma mínima usando até a j-ésima etiqueta no índice i
//Transições
//No índice i eu posso: não usar o índice (soma mínimo em i é igual à anterior)
//Ou eu posso usar o índice (soma mínima é a mínima atual e a mínima se eu usar a etiqueta, lembrando de somar com a soma anterior)

int main() {

    scanf("%d %d %d", &n, &k, &c);

    for (int i = 1; i <= n; i++) {
        scanf("%d", pref+i);

        pref[i] += pref[i-1];
    }

    //Base: usar a primeira etiqueta todos os lugares possíveis
    for (int i = 1; i <= n; i++) {
        if (i + c <= n)
            dp[i][1] = pref[i+c] - pref[i-1];
    }

    for (int i = 2; i <= n; i++) {
        for (int j = 2; j <= k; i++) {
            
            //Não usar etiqueta
            dp[i][j-1] = dp[i-1][j-1]; //Mesmo número de etiquetas, 1 índice à frente

            //Usar etiqueta (se i + c <= n)
            if (i + c <= n)
                dp[i][j] = min(dp[i][j], dp[i-1][j-1] + pref[i+c] - pref[i-1]);

        } 
    }


}