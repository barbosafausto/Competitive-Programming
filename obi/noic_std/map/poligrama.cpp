//https://olimpiada.ic.unicamp.br/pratique/ps/2021/f2/poligrama/

#include <cstdio>
#include <map>

using namespace std;

const int maxn = 1e5+10;

int n;
char poligrama[maxn];

map<char, int> poli;
map<char, int> ana;

int main() {
    
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {

        scanf(" %c", poligrama+i);

        if (poli.count(poligrama[i])) poli[poligrama[i]]++;
        else poli[poligrama[i]] = 1;
    }

    int ratio;
    for (int i = 1; i <= n/2; i++) {

        if (ana.count(poligrama[i])) ana[poligrama[i]]++;
        else ana[poligrama[i]] = 1;

        ratio = n/i;

        int valid = i;
        for (auto p:ana) {

            if (ana[p.first]*ratio != poli[p.first]) {
                valid = 0;
                break;
            }
        }

        if (valid) {
            
            for (int j = 1; j <= valid; j++) printf("%c", poligrama[j]);
            printf("\n");

            return 0;
        }
    }

    printf("*\n");
}
