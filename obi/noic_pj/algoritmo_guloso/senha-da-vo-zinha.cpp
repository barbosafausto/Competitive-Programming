// https://olimpiada.ic.unicamp.br/pratique/ps/2021/f2/senha/

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 500+5;
const int maxk = 26+5;

int n, m, k, p;

char resp[maxn];
char aux[maxn][maxk];

int pos[maxn];

int main() {

    scanf("%d %d %d", &n, &m, &k);

    //Palavra
    scanf(" %s", resp);

    //Opções 
    for (int i = 0; i < m; i++)
        scanf(" %s", aux[i]);

    //Posição das ordenadas
    scanf("%d", &p); 
    p--; //Para contar a partir da posição 0

    //Sorteio
    for (int i = 0; i < m; i++)
        sort(aux[i], aux[i]+k);

    //Cálculo das posições
    int place;
    for (int i = m-1; i >= 0; i--) {
 
        place = (p % k); 
        pos[i] = place;

        p = p / k; //Exemplo: p = 5 e k = 3 (queremos posição 6), p % k = 2 (0, 1, 2, 0, 1, 2), p / k = 1 (1 loop)

        if (!p) break;
    }

    int cont = 0;
    for (int i = 0; i < n; i++) {
        
        if (resp[i] != '#') printf("%c", resp[i]);
        else printf("%c", aux[cont][pos[cont]]), cont++;

    }
    printf("\n");

    return 0;
}