// https://olimpiada.ic.unicamp.br/pratique/ps/2021/f2/lista/

#include <cstdio>

using namespace std;

const int maxn = 1e6+10;

int lista[maxn];

int main() {

    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        scanf("%d", lista+i);

    int l = 1, r = n;
    int left = lista[l], right = lista[r];
    int cont = 0;
    while (l < r) {

        if (left < right) {
            l++, cont++;
            left += lista[l];
        }

        else if (left > right) {
            r--, cont++;
            right += lista[r];
        }

        else {
           l++, r--;
           left = lista[l];
           right = lista[r];
        }
    }
    printf("%d\n", cont);
    return 0;
}