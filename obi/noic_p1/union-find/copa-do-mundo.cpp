//https://neps.academy/br/exercise/318

#include <cstdio>
#include <vector>
#include <tuple>
#include <algorithm>

using namespace std;

typedef tuple<int, int, int> tp;

const int maxn = 100+5;

int n, f, r;

vector<tp> ferro;
vector<tp> rodo;

int pai[maxn];

int compara(tp t1, tp t2) {

    return get<2>(t1) < get<2>(t2);
}

int find(int x) {

    if (pai[x] == x) return x;

    return pai[x] = find(pai[x]);
}

void join(int x, int y) {

    pai[find(y)] = find(x);
}

int main() {

    scanf("%d %d %d", &n, &f, &r);

    int a, b, c;
    for (int i = 1; i <= f; i++) {
        scanf("%d %d %d", &a, &b, &c);

        ferro.push_back({a, b, c});
    }
    sort(ferro.begin(), ferro.end(), compara);

    for (int i = 1; i <= r; i++) {
        scanf("%d %d %d", &a, &b, &c);

        rodo.push_back({a, b, c});
    }
    sort(rodo.begin(), rodo.end(), compara);    

    //Agora começa a MST + Union-Find

    for (int i = 1; i <= n; i++) 
        pai[i] = i;

    int cont = 0, preço = 0; //Arestas usadas
    for (int i = 0; i < f; i++) {

        a = get<0>(ferro[i]);
        b = get<1>(ferro[i]);
        c = get<2>(ferro[i]);

        if (find(a) == find(b)) continue;

        join(a, b);
        cont++;
        preço += c;

        if (cont == n-1) {
            printf("%d\n", preço);
            return 0;
        }
    }

    for (int i = 0; i < r; i++) {

        a = get<0>(rodo[i]);
        b = get<1>(rodo[i]);
        c = get<2>(rodo[i]);

        if (find(a) == find(b)) continue;

        join(a, b);
        cont++;
        preço += c;

        if (cont == n-1) {
            printf("%d\n", preço);
            return 0;
        }
    }
}