// https://olimpiada.ic.unicamp.br/pratique/ps/2021/f2/sanduiche//

#include <cstdio>
#include <vector>

using namespace std;

const int maxn = 25;

int n, m;

vector<int> nao_gosta[maxn];

int ok(int opcao, vector<int> ingred) {

    for (auto i:ingred) {
        for (auto alimento:nao_gosta[i])
            if (alimento == opcao) return 0;
    }

    return 1;
}

int main() {

    scanf("%d %d", &n, &m);

    int i1, i2;
    for (int i = 0; i < m; i++) {
        scanf("%d %d", &i1, &i2);

        nao_gosta[i1].push_back(i2);
        nao_gosta[i2].push_back(i1);
    }

    int cont = 0;
    for (int mask = 1; mask < (1 << n); mask++) {

        vector<int> ingred;
        int valido = 1;
        for (int i = 0; i < n; i++) {

            if (mask & (1 << i)) {

                if(ok(i+1, ingred)) ingred.push_back(i+1);
                else {
                    valido = 0;
                    break;
                }
            }
        }
        if (valido) cont++;
    }
    printf("%d\n", cont);
}