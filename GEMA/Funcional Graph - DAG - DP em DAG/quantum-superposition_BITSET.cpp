#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e3+5;

int n1, n2, m1, m2, Q, q;
vector<int> dag1[maxn], dag2[maxn];
int grau1[maxn], grau2[maxn];

bitset<2*maxn> universo1[maxn], universo2[maxn];
bitset<2*maxn> resposta;

int main() {

    scanf("%d %d %d %d", &n1, &n2, &m1, &m2);

    //First universe
    int a, b;
    for (int i = 1; i <= m1; i++) {
        scanf("%d %d", &a, &b);
        dag1[a].push_back(b);
        grau1[b]++;
    }

    
    //Second universe
    for (int i = 1; i <= m2; i++) {
        scanf("%d %d", &a, &b);
        dag2[a].push_back(b);
        grau2[b]++;
    }

    //Universo 1
    queue<int> fila;
    fila.push(1);
    universo1[1] = 1; //Bit 0 = 1, 0 passos 
    while(!fila.empty()) {

        int u = fila.front();
        fila.pop();

        for (auto v:dag1[u]) {

            universo1[v] |= (universo1[u] << 1);
            grau1[v]--;
            
            if (grau1[v] == 0) fila.push(v);
        }
    }

    fila.push(1);
    universo2[1] = 1;
    while(!fila.empty()) {

        int u = fila.front();
        fila.pop();

        for (auto v:dag2[u]) {

            universo2[v] |= (universo2[u] << 1);
            grau2[v]--;

            if (grau2[v] == 0) fila.push(v);
        }
    }

    for (int i = 0; i <= n2; i++) {

        if (universo2[n2][i] == 1)
            resposta |= universo1[n1] << i;

    }

    scanf("%d", &Q);
    while (Q--) {
        scanf("%d", &q);
        
        if (resposta[q]) printf("Yes\n");
        else printf("No\n");

    }

    return 0;    
}