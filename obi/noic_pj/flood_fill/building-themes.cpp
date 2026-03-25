//https://cses.fi/problemset/task/1668/

#include <cstdio>
#include <vector>

using namespace std;

const int maxn = 1e5+10;

int n, m, flag;

vector<int> frends[maxn];
int times[maxn];

void dfs(int i) {

    for (auto v:frends[i]) {

        if (times[v] == times[i]) {
            
            flag = 1;
            continue;
        }

        if (times[v]) continue;

        if (times[i] == 1) times[v] = 2;
        else times[v] = 1;

        dfs(v);
    }

}

int main() {

    scanf("%d %d", &n, &m);

    int f1, f2;
    for (int i = 1; i <= m; i++) {
        scanf("%d %d", &f1, &f2);

        frends[f1].push_back(f2);
        frends[f2].push_back(f1);
    }

    int cont = 0;
    for (int i = 1; i <= n; i++) {

        if (times[i]) continue;
        times[i] = 1;

        cont++;

        dfs(i);
    }
    
    if (flag) {
        printf("IMPOSSIBLE\n");
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        printf("%d", times[i]);

        if (i < n) printf(" ");
        else printf("\n");
    }

    return 0;
}