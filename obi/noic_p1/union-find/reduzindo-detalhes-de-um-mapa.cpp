// https://neps.academy/br/exercise/298

#include <cstdio>
#include <vector>
#include <tuple>
#include <algorithm>

using namespace std;

typedef tuple<int, int, int> tp;

const int maxn = 510;
const int inf = 1e6;

int n, m;
vector<tp> grafo;
int pai[maxn], vis[maxn];

int compara(tp tupla, tp tupla2) {
    return get<2>(tupla) < get<2>(tupla2);
}

int find(int a) {

    if (pai[a] == a) return a;

    return pai[a] = find(pai[a]);
}

void join(int a, int b) {
    pai[find(b)] = find(a);
}

int main() {

    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++) pai[i] = i;

    int u, v, c;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d %d", &u, &v, &c);
        grafo.push_back({u, v, c});
    }
    sort(grafo.begin(), grafo.end(), compara);

    int ans = 0;
    for (int i = 0; i < m; i++) {

        int u = get<0>(grafo[i]);
        int v = get<1>(grafo[i]);
        int c = get<2>(grafo[i]);

        if (find(u) == find(v)) continue;

        ans += c;
        join(u, v);

    }

    printf("%d\n", ans);
    return 0;
}