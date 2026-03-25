// https://neps.academy/br/exercise/1008

#include <cstdio>
#include <vector>

using namespace std;

const int maxs = 210;

int s, t, p;
int altura[maxs];
int mark[maxs];
vector<int> formigueiro[maxs];

int dfs(int p) {

    if (mark[p]) return 0;
    mark[p] = 1;

    if (!formigueiro[p].size()) return 1;

    int ans = 0;
    for(auto f:formigueiro[p]) {

        ans += dfs(f);                
    }
    return ans + 1;
}

int main() {

    scanf("%d %d %d", &s, &t, &p);

    for (int i = 1; i <= s; i++)
        scanf("%d", altura+i);

    int v1, v2;
    for (int i = 1; i <= t; i++) {

        scanf("%d %d", &v1, &v2);

        if (altura[v1] > altura[v2])
            formigueiro[v1].push_back(v2);
        
        else formigueiro[v2].push_back(v1);
    }    

    printf("%d\n", dfs(p)-1);
    return 0;    
}