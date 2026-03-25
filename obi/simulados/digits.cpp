#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e3+10;
const int maxv = 1e6+10;

int n, digits[maxn];
//int dp[maxn][maxn]; 
//dp[i][j] -> no intervalo [i, j], o último índice úmero do menor número válido é dp[i][j]

int solve_current(int id, int tam) {

    int c = digits[id]*pow(10, tam-1);
    while (--tam) {

        id++;
        c += digits[id]*pow(10, tam-1);
    }

    return c;
}

int main() {

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) scanf("%d", digits+i);

    
    int tam = 4;
    int ans = solve_current(1, tam);
    int candidato = ans;

    int flag = 1;
    for (int i = tam+1; i <= n; i += tam) {

        int comp = solve_current(i, tam);

        if (candidato+1 != comp) {
            flag = 0;
            break;
        }

        candidato = comp;

    }

    
    if (flag && n > 4) printf("%d\n", ans);
    else {
        for (int i = 1; i <= n/2; i++) 
            printf("%d", digits[i]);
        printf("\n");
    }
}