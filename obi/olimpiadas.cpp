#include <iostream>

using namespace std;

int n, m;
int ouro[110], auxo[110], prata[110], auxp[110], bronze[110], auxb[110], ind[110], old_ind[110];

void merge_sort(int ini, int fim) {

    if (ini == fim) return;

    merge_sort(ini, (ini+fim)/2);
    merge_sort((ini+fim)/2+1, fim);

    int j = (ini+fim)/2+1;
    int tam = 0;
    for (int i = ini; i <= (ini+fim)/2; i++) {

        while (j <= fim) {
            if (ouro[j] < ouro[i]) {
                auxo[tam] = ouro[j];
                auxp[tam] = prata[j];
                auxb[tam] = bronze[j];
                ind[ini+tam] = old_ind[j];
                tam++;
                j++;
            }
            else if (ouro[j] == ouro[i] && prata[j] < prata[i]) {
                auxo[tam] = ouro[j];
                auxp[tam] = prata[j];
                auxb[tam] = bronze[j];
                ind[ini+tam] = old_ind[j];
                tam++;
                j++;
            }
            else if (ouro[j] == ouro[i] && prata[j] == prata[i] && bronze[j] < bronze[i]) {
                auxo[tam] = ouro[j];
                auxp[tam] = prata[j];
                auxb[tam] = bronze[j];
                ind[ini+tam] = old_ind[j];
                tam++;
                j++;
            }
            else if (ouro[j] == ouro[i] && prata[j] == prata[i] && bronze[j] == bronze[i]) {
                auxo[tam] = ouro[j];
                auxp[tam] = prata[j];
                auxb[tam] = bronze[j];
                ind[ini+tam] = old_ind[j];
                tam++;
                j++;
            }
            else break;
        }
        auxo[tam] = ouro[i];
        auxp[tam] = prata[i];
        auxb[tam] = bronze[i];
        ind[ini+tam] = old_ind[i];
        tam++;
    }
    while (j <= fim) {
        auxo[tam] = ouro[j];
        auxp[tam] = prata[j];
        auxb[tam] = bronze[j];
        ind[ini+tam] = old_ind[j];
        tam++;
        j++;
    }

    for (int i = ini; i <= fim; i++) ouro[i] = auxo[i-ini], prata[i] = auxp[i-ini], bronze[i] = auxb[i-ini], old_ind[i] = ind[i];
}

int main() {

    scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i++) ind[i] = i, old_ind[i] = i;

    int o, p, b;
    for (int i = 1; i <= m; i++) {
        scanf("%d %d %d", &o, &p, &b);

        ouro[o]++;
        prata[p]++;
        bronze[b]++;
    }

    merge_sort(1, n);

    for (int i = n; i >= 1; i--) printf("%d ", ind[i]);    

    return 0;


}