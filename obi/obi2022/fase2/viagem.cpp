#include <cstdio>
#include <vector>
#include <queue>
#include <tuple>
#include <algorithm>

using namespace std;

typedef tuple<int, int, int> tp;

const int maxn = 1e4+10;
const int maxv = 200+10;
const int inf = 1e9+10;

int v, n, m, tempo[maxn][maxv], mark[maxn][maxv];
vector<tp> rota[maxn];
priority_queue<tp, vector<tp>, greater<tp>> fila;

int main() {

    scanf("%d %d %d", &v, &n, &m);

    int a, b, t, p;
    for (int i = 1; i <= m; i++) {
        
        scanf("%d %d %d %d", &a, &b, &t, &p);
        
        rota[a].push_back({b, t, p});
        rota[b].push_back({a, t, p});

    }

    int x, y;
    scanf("%d %d", &x, &y);

    for (int i = 1; i <= n; i++) 
        for (int j = 0; j <= v; j++) tempo[i][j] = inf, mark[i][j] = 0;

    tempo[x][0] = 0;
    
    fila.push({tempo[x][0], 0, x});

    while(!fila.empty()) {

        int u = get<2>(fila.top());
        int val = get<1>(fila.top());
        fila.pop();

        if (mark[u][val]) continue;
        mark[u][val] = 1;

        for (auto V:rota[u]) {

            int viz = get<0>(V);
            int t = get<1>(V);
            int p = get<2>(V);


            if (v >= val + p && tempo[viz][val+p] > tempo[u][val] + t) {
                
                if (mark[viz][val+p]) continue;

                tempo[viz][val+p] = tempo[u][val] + t;
                fila.push({tempo[viz][val+p], val+p, viz});                    
            }
        }
    }
    
    int ans = inf;
    for (int i = 0; i <= v; i++)
        ans = min(ans, tempo[y][i]);

    if (ans == inf) printf("%d\n", -1);
    else printf("%d\n", ans);
}