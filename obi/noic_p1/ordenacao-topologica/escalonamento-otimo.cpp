// https://olimpiada.ic.unicamp.br/pratique/p2/2011/f2/escalona/

#include <cstdio>
#include <vector>
#include <queue>

using namespace std;

const int maxn = 5e4+10;

int n, m;
vector<int> grafo[maxn];
vector<int> res;
priority_queue<int, vector<int>, greater<int>> escala;
int grau[maxn];


int main() {

    scanf("%d %d", &n, &m);

    int a, b;
    for (int i = 0; i < m; i++) {
        scanf("%d %d", &a, &b);

        grafo[a].push_back(b);

        grau[b]++;
    }

    for (int i = 0; i < n; i++) {
        if (!grau[i]) escala.push(i);
    }

    while (!res.empty()) {

        res.push_back(escala.top());
        escala.pop();

        for (auto v:grafo[res.back()]) {

            grau[v]--;

            if (!grau[v]) escala.push(v);
        }
    }

    if (res.size() != n) printf("*\n");
    else {
        for (auto u:res) printf("%d\n", u);
    }

    return 0;
}