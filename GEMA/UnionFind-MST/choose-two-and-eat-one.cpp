#include <bits/stdc++.h>

using namespace std;

const int maxn = 500+10;

int n, m;
int val[maxn], pai[maxn];

typedef struct Aresta {

    int a;
    int b;
    int tam;
} aresta;
vector<aresta> arestas;

int mod(int a, int exp) {

    int ans = 1;
    while (exp) {

        if (exp % 2 != 0) {

            ans = (1LL * ans * a) % m;
        }
        
        a = (1LL * a * a) % m;
        exp = exp/2;
    }

    return ans;
}

bool comp(aresta a, aresta b) {

    return (a.tam > b.tam);
}

int find(int a) {

    if (pai[a] == a) return a;
    return pai[a] = find(pai[a]);
}

void join(int a, int b) {

    a = find(a);
    b = find(b);

    pai[a] = b;
}

int main() {

    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++)
        scanf("%d", &val[i]);

    //Vamos calcular as possíveis arestas entre dois nós.
    for (int i = 1; i <= n; i++) {
        for (int j = i+1; j <= n; j++) {

            int x_y = mod(val[i], val[j]);
            int y_x = mod(val[j], val[i]);

            arestas.push_back({i, j, (x_y + y_x) % m});
        } 
    }

    //Ordem decrescente, pois queremos uma maximum spanning tree
    sort(arestas.begin(), arestas.end(), comp);

    for (int i = 1; i <= n; i++)
        pai[i] = i;
    
    //Agora, basta ligar as maiores arestas possíveis
    long long ans = 0;
    for (int i = 0; i < (int) arestas.size(); i++) {

        int a = arestas[i].a;
        int b = arestas[i].b;
        int w = arestas[i].tam;
        
        if (find(a) != find(b)) {

            ans += w;
            join(a, b);
        }
    }

    printf("%lld\n", ans);

    return 0;
}