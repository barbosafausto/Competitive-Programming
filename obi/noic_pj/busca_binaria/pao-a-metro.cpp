// https://olimpiada.ic.unicamp.br/pratique/p1/2007/f2/metro/

#include <cstdio>
#include <algorithm>

using namespace std;

int buscab(int ans, int ini, int fim, int paes[], int k, int n){

    int mid = (ini+fim)/2, cont = 0;
    for (int i = 0; i < k; i++) {

        cont += paes[i]/mid;        
    }

    if (cont >= n) ans = mid;

    if (ini == fim) return ans;
    else if (cont < n) return buscab(ans, ini, mid, paes, k, n);
    else if (cont >= n) return buscab(ans, mid+1, fim, paes, k, n);

}

int main() {

    int n, k;
    scanf("%d %d", &n, &k);

    int paes[k], maior = 0;
    for (int i = 0; i < k; i++) {
        scanf("%d", paes+i);
        if (paes[i] > maior) maior = paes[i];
    }

    int c;
    c = buscab(0, 0, maior, paes, k, n);
    
    printf("%d\n", c);

    return 0;

}