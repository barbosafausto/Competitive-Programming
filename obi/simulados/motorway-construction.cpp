#include <bits/stdc++.h>

using namespace std;

const int maxn = 2e5+10;

int n, m, grau[maxn], mark[maxn], dist[maxn];
set<int> graph[maxn];

int main() {

    scanf("%d %d", &n, &m);

    int a, b;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d", &a, &b);

        graph[a].insert(b);
        grau[b]++;

    }

    queue<int> fila;
    for (int i = 1; i <= n; i++) {
        
        if (grau[i] == 0) {
            fila.push(i);
            mark[i] = 1;
        }
    }

    while (!fila.empty()) {

        int u = fila.front();
        fila.pop();

        for (auto v:graph[u]) {

            grau[v]--;
            if (grau[v] == 0) fila.push(u), mark[v] = 1;

        }
    }
    
    vector<int> ciclos;
    for (int i = 1; i <= n; i++) {

        if (mark[i] == 0) ciclos.push_back(i);
    }

    if (ciclos.size() == 0) {
        printf("-1\n");       
        return 0;
    } 

    for (auto u:ciclos) {


    }

}
