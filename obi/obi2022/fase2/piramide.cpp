#include <cstdio>

using namespace std;

const int maxn = 110;

int n;
int plano[maxn][maxn];

int main() {

    scanf("%d", &n);

    int fim;
    if (n % 2 == 0) fim = n/2;
    else fim = n/2 + 1;

    int cont = 1;
    for (int i = 1; i <= fim; i++) {
        for (int j = cont; j <= n-cont+1; j++) {

            //Varrendo linhas
            plano[cont][j] = cont;
            plano[n-cont+1][j] = cont;

            //Varrendo colunas
            plano[j][cont] = cont;
            plano[j][n-cont+1] = cont;
        }
        cont++;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            printf("%d", plano[i][j]);

            if (j == n) printf("\n");
            else printf(" ");
        }
    }

    return 0;
}