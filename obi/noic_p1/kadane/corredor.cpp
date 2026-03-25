//https://neps.academy/br/exercise/306

#include <cstdio>
#include <algorithm>

using namespace std;

const int inf = 1e9;

int main() {
    
    int n;
    scanf("%d", &n);

    int sala[n+1], pref[n+1];

    sala[0] = pref[0] = 0;
    for (int i = 1; i <= n; i++) 
        scanf("%d", sala+i), pref[i] = pref[i-1] + sala[i];

    /* Soma de Prefixo
    int menor = 0;    
    int res = -inf;
    for (int i = 1; i <= n; i++) {

        menor = min(menor, pref[i-1]); //Busco a menor soma em [0, i-1], que pode ser qualquer valor no meio do intervalo, i-1 indo até n-1
        res = max(res, pref[i] - menor); //Busco a maior resposta em [i, j], visto isso é feito subtraindo o i-1 (menor) da soma

    }*/

    //Kadane

    int soma = 0, res = -inf;
    for (int i = 1; i <= n; i++) {

        if (soma < 0) soma = 0;
        soma += sala[i];

        res = max(res, soma);
    }

    printf("%d\n", res);

    return 0;    
}