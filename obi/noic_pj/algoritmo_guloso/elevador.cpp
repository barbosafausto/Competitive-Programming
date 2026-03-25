//https://olimpiada.ic.unicamp.br/pratique/ps/2018/f2/elevador/

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 1e4+10;

int n;
int peso[maxn];

int main() {

    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        scanf("%d", peso+i);    

    sort(peso+1, peso+n+1);

    int dif = 0;
    for (int i = 1; i <= n; i++) {

        dif = peso[i] - peso[i-1];

        if (dif > 8) {
            printf("N\n");
            return 0;
        }
    }
    printf("S\n");

    return 0;
}