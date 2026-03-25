#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e5+1;

int n, m;
vector<int> lista[maxn];

int check(vector<int> v, int x) {
    
    for (auto e:v)
        if (e == x) return 1;

    return 0;
}

int main() {

    scanf("%d %d", &n, &m);

    int t, a, b;
    for (int i = 1; i <= m; i++) {

        scanf("%d %d %d", &t, &a, &b);

        if (t) {
            lista[a].push_back(b);
            lista[b].push_back(a);
        }
        else {
    
        int flag;
        if (lista[a].size() < lista[b].size()) flag = check(lista[a], b);
        else flag = check(lista[b], a);

        printf("%d\n", flag);

        }
    } 
    return 0;
}