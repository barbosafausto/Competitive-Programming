// https://olimpiada.ic.unicamp.br/pratique/ps/2020/f2/estrada/

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 1e4+10;
const int inf = 1e6+10;

int t, n;
int cidade[maxn];

int main() {

    scanf("%d %d", &t, &n);

    for (int i = 1; i <= n; i++) 
        scanf("%d", cidade+i);

    sort(cidade, cidade+n+1);

    float menor = inf;
    float tam;
    for (int i = 1; i <= n; i++) {

        if (i == 1) {
            tam = cidade[i] + (cidade[i+1] - cidade[i])/2.0;
        }

        else if (i == n) {
            tam = (cidade[i] - cidade[i-1])/2.0 + (t - cidade[i]);
        }

        else {
            tam = (cidade[i] - cidade[i-1])/2.0 + (cidade[i+1] - cidade[i])/2.0;
        }

        if (tam < menor) menor = tam;

    }

    printf("%.2f\n", menor);


}