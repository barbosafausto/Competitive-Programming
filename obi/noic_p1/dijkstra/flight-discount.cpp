// https://cses.fi/problemset/task/1195

#include <cstdio>
#include <vector>
#include <queue>
#include <tuple>

using namespace std;

typedef pair<int, int> pii;
typedef tuple<long long, int, int> tp;

const int maxn = 1e5+10;
const long long inf = 1e18+10;

int n, m;

vector<pii> voo[maxn];
long long price[maxn][2];
int vis[maxn][2];

priority_queue<tp, vector<tp>, greater<tp>> fila; //Fila guarda sinal de uso do desconto, preço total e nó do preço

int main() {

    scanf("%d %d", &n, &m);

    int a, b, c;
    for (int i = 1; i <= m; i++) {
        scanf("%d %d %d", &a, &b, &c);

        voo[a].push_back({c, b});
    }

    for (int i = 1; i <= n; i++) price[i][0] = price[i][1] = inf;

    price[1][0] = price[1][1] = 0;
    fila.push({0, 0, 1}); //Preço 0, desconto não usado, cidade 1

    while(!fila.empty()) {

        int u = get<2>(fila.top());
        int d = get<1>(fila.top());
        fila.pop();

        if (vis[u][d]) continue;
        vis[u][d] = 1;

        for (auto V:voo[u]) {

            int v = V.second;
            int p = V.first;

            if (d && price[v][1] > price[u][1] + p) { //Já usei o desconto, só posso continuar sem usar mais

                price[v][1] = price[u][1] + p;
                fila.push({price[v][1], 1, v});

            }

            if (!d) { //Não usei o desconto, posso usar agora ou não

                if (price[v][1] > price[u][0] + p/2) {

                    price[v][1] = price[u][0] + p/2;
                    fila.push({price[v][1], 1, v});
                }

                if (price[v][0] > price[u][0] + p) {

                    price[v][0] = price[u][0] + p;
                    fila.push({price[v][0], 0, v});
                }
            }
        }
    }

    printf("%lld\n", price[n][1]);
    return 0;
}