#include <bits/stdc++.h>
#include <queue>

using namespace std;

using ll = long long;
using pii = pair<int, int>;
using tlii = tuple<ll, int, int>;

const int maxn = 1e5+10;
const ll inf = 2e18;

int n, m;
vector<pii> flights[maxn];

ll dp[maxn][2];
//dp[i][1]: preço mínimo, passando por i e tendo usado o cupom
//dp[i][0]: preço mínimo, passando por i, mas sem usar o cupom

priority_queue<tlii, vector<tlii>, greater<tlii>> fila;
//{preço, cupom, nó}

int vis[maxn][2];

int main() {

    scanf("%d %d", &n, &m);

    int a, b, c;
    while (m--) {

        scanf("%d %d %d", &a, &b, &c);
        flights[a].push_back({b, c});        
    }
    
    //Inicialização
    for (int i = 2; i <= n; i++)
        dp[i][0] = dp[i][1] = inf; 


    fila.push({0, 0, 1});
    while (!fila.empty()) {

        int u = get<2>(fila.top());
        int used = get<1>(fila.top());
        fila.pop();

        if (vis[u][used]) continue;
        vis[u][used] = 1;

        for (auto V:flights[u]) {

            int v = V.first;
            int p = V.second;

            //Opção 1: usei o cupom 
            if (used) { 

                //Não posso usá-lo novamente
                if (dp[v][1] > dp[u][1] + p) {

                    dp[v][1] = dp[u][1] + p;
                    fila.push({dp[v][1], 1, v});
                }
            }

            //Opção 2: não usei o cupom
            else {

                //Posso usá-lo agora
                if (dp[v][1] > dp[u][0] + p/2) {

                    dp[v][1] = dp[u][0] + p/2;
                    fila.push({dp[v][1], 1, v});
                }

                //Posso permanecer sem usá-lo
                if (dp[v][0] > dp[u][0] + p) {

                    dp[v][0] = dp[u][0] + p;
                    fila.push({dp[v][0], 0, v});
                }
            }
        }
    }

    printf("%lld\n", dp[n][1]);
}