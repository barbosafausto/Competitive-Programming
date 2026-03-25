#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e4;

int main() {

    int n, m;
    scanf("%d %d", &n, &m);

    int t[m+1];
    for (int i = 1; i <= m; i++)
        scanf("%d", t+i);

    vector<int> fila;
    for (int i = 1; i <= min(n, maxn); i++) fila.push_back(i);

    for (int i = m; i > 0; i--) {

        int rm = t[i] - 1;

        //backtrack
        for (int j = 0; j < fila.size(); j++) {

            fila[j] += (fila[j]-1)/rm;
        }

        while(fila.back() > n) fila.pop_back();
    }

    for (int i = 0; i < fila.size(); i++) printf("%d\n", fila[i]);

    return 0;
}