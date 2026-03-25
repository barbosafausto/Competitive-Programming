//https://neps.academy/br/exercise/568

#include <cstdio>
#include <vector>

using namespace std;

const int maxn = 1e5+10;

int n, m;
vector<int> colecao[maxn];
int erased[maxn];

int main() {

    scanf("%d %d", &n, &m);

    int v1, v2;
    for (int i = 0; i < m; i++) {
        scanf("%d %d", &v1, &v2);

        colecao[v1].push_back(v2);
        colecao[v2].push_back(v1);        
    }

    int tam = n;
    for (int i = n; i >= 1; i--) {

        if (erased[i]) continue;

        for (auto v:colecao[i]) {

            if (v > n || erased[v]) continue;
            erased[v] = 1;
            tam--;
        }
    }
    
    printf("%d\n", tam);
    int cont = 0;
    for (int i = 1; i <= n; i++) {

        if (erased[i]) continue;
        
        cont++;
        printf("%d", i);
        if (cont < tam) printf(" ");
        else printf("\n");

    }
    return 0;
}