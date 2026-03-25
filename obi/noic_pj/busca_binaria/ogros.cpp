// https://olimpiada.ic.unicamp.br/pratique/p2/2008/f1/ogros/

#include <cstdio>

using namespace std;

const int max = 1e4+10;

int n, m, ans;
int range[max];
int premio[max];
int ogros[max];

int buscab(int pont, int ini, int fim) {

    int mid = (ini+fim)/2;

    if (range[mid] == pont) return mid;
    
    if (range[mid] <= pont) {
        ans = mid;
    }

    if (ini == fim) return ans;

    if (range[mid] > pont) return buscab(pont, ini, mid);
    if (range[mid] <= pont) return buscab(pont, mid+1, fim);
}

int main() {

    scanf("%d %d", &n, &m);

    for (int i = 1; i < n; i++) {
        scanf("%d", range+i);
    }

    for (int i = 0; i < n; i++) {
        scanf("%d", premio+i);
    }

    for (int i = 0; i < m; i++) {

        scanf("%d", ogros+i);
        
        ans = buscab(ogros[i], 0, n-1);       
        printf("%d", premio[ans]);

        if (i != m-1) printf(" ");
        else printf("\n");
        
        ans = 0;
    }
    return 0;
}