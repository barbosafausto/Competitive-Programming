#include <bits/stdc++.h>

using namespace std;

//CAPCITY - Capital City
//https://www.spoj.com/problems/CAPCITY/

const int maxn = 1e5+5;

int n, m;
vector<int> graph[maxn];
int grau[maxn];


int main() {

    scanf("%d %d", &n, &m);

    int a, b;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d", &a, &b);
        graph[a].push_back(b);
        grau[b]++;
    }

    queue<int> fila;
    for (int i = 1; i <= n; i++)
        if (grau[i] == 0) fila.push(i);
    
    while (!fila.empty()) {

        int u = fila.front();
        fila.pop();

        for (auto v:graph[u]) {

            grau[v]--;

            if (grau[v] == 0)
                fila.push(v);
        }
    }

    set<int> candidatos;
    for (int i = 1; i <= n; i++)
        if (grau[i] > 0) candidatos.insert(i);

    
    printf("%d\n", (int) candidatos.size());
    for (auto c:candidatos) printf("%d ", c);
    printf("\n");
}