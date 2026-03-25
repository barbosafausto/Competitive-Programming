//https://olimpiada.ic.unicamp.br/pratique/pj/2010/f2/dentista/

#include <cstdio>

#define MAXN 10010

struct consulta {
    int ini;
    int fim;
};

consulta hora[MAXN];

int main() {

    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &hora[i].ini, &hora[i].fim);
    }

    int cont = 0, cons = hora[0].fim;
    for (int i = 1; i < n; i++) {

        if (i == n-1) cont++;

        if (cons <= hora[i].ini) {
            cons = hora[i].fim;
            cont++;
        }

        else if (cons > hora[i].fim)
            cons = hora[i].fim;
    }

    if (n == 1) cont = 1;

    printf("%d\n", cont);

    return 0;
}