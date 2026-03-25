// https://cses.fi/problemset/task/1674/

#include <cstdio>
#include <vector>

using namespace std;

const int maxn = 2e5+10;

int n;
vector<int> empresa[maxn];
int subordinates[maxn];

int dfs(int i) {

    if (!empresa[i].size()) return 1;

    for (auto f:empresa[i]) {
        subordinates[i] += dfs(f);
    }

    return subordinates[i] + 1;

}

int main() {

    scanf("%d", &n);
    
    int boss;
    for (int i = 2; i <= n; i++) {
        scanf("%d", &boss);

        empresa[boss].push_back(i);
    }

    dfs(1);

   for (int i = 1; i <= n; i++) {
       printf("%d", subordinates[i]);
       if (i < n) printf(" ");
       else printf("\n");
   }
}