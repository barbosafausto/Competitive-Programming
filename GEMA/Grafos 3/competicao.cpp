#include <bits/stdc++.h>

using namespace std;

//F. Programming Competition
//https://codeforces.com/contest/1914/problem/F

const int maxn = 2e5+5;

int t, n;

vector<int> grafo[maxn];
int sz[maxn];

int calc_size(int u) {

    if (grafo[u].empty()) {

        return sz[u] = 1;
    }

    sz[u] = 1;
    for (auto v:grafo[u]) {

        sz[u] += calc_size(v);
    }

    return sz[u];
}


int count_teams(int u, int k) {

    if (grafo[u].empty()) return 0; //folha

    int total = 0, maior = 0;
    for (auto v:grafo[u]) {

        total += sz[v];

        if (sz[v] > sz[maior]) maior = v;
    }

    if (sz[maior] - k <= total - sz[maior])
        return (total - k)/2;
    else {

        int tem_time = total-sz[maior];
        return (tem_time) + count_teams(maior, max(0, k + tem_time - 1)); //-1 para desconsiderar a raiz
    }
}

int main() {

    scanf("%d", &t);

    while (t--) {

        scanf("%d", &n);

        int p;
        for (int i = 2; i <= n; i++) {

            scanf("%d", &p); //Superior de i
            grafo[p].push_back(i); //p -> i
        }

        calc_size(1);

        printf("%d\n", count_teams(1, 0));

        for (int i = 1; i <= n; i++) grafo[i].clear();
    }
}