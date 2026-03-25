// https://olimpiada.ic.unicamp.br/pratique/p2/2016/f1/sanduiche/

#include <cstdio>

using namespace std;

const int maxn = 2*1e6+10;

int n, d;
int pedaco[maxn];

int main() {

    scanf("%d %d", &n, &d);

    for (int i = 1; i <= n; i++) {
        scanf("%d", pedaco+i);
        pedaco[n+i] = pedaco[i];
    }

    int l = 1, r = 1, cont = 0, qtd = pedaco[1];
    while (l <= n && r <= 2*n) {
   
        if (r - l > n) qtd -= pedaco[l], l++;
        else if (l > r) r++, qtd += pedaco[r];

        if (qtd == d) {
            r++;
            qtd += pedaco[r];
            qtd -= pedaco[l];
            l++;
            cont++;
        }

        else if (qtd < d) {
            r++;
            qtd += pedaco[r];
        }

        else if (qtd > d) {
            qtd -= pedaco[l];
            l++;
        }
    }    
    printf("%d\n", cont);
    return 0;
}
