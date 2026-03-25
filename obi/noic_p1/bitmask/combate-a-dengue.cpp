//https://judge.beecrowd.com/pt/problems/view/2088

#include <cstdio>
#include <vector>
#include <cmath>

using namespace std;

typedef pair<int, int> pii;

const int maxn = 15;

int n;

pii casa;
vector<pii> focos;
float dp[1 << maxn][maxn];
int vis[1 << maxn][maxn];

float solve(int mask, int last) {

    int lx, ly;
    if (mask) { //Se eu não estiver em casa

        if (vis[mask][last]) return dp[mask][last];
        vis[mask][last] = 1;
        
        lx = focos[last].first;
        ly = focos[last].second;
    }
    else { //Se eu estiver
        lx = casa.first;
        ly = casa.second;
    }

    int first = 1;
    float best;
    for (int i = 0; i < n; i++) {
        
        if ((mask & (1 << i)) == 0) {

            int x = focos[i].first;
            int y = focos[i].second;

            float ds = sqrt(pow(x-lx, 2) + pow(y-ly, 2));

            if (first) best = solve(mask | (1 << i), i) + ds, first = 0;
            else best = min(best, solve(mask | (1 << i), i) + ds);
        }
    }

    //Voltando p casa
    if (mask == (1 << n) - 1) {

        int x = casa.first;
        int y = casa.second;

        dp[mask][last] = sqrt(pow(x-lx, 2) + pow(y-ly, 2));

        return dp[mask][last];
    }

    if (mask) {
        return dp[mask][last] = best;
    }

    return best;
}

int main() {
    
    scanf("%d", &n);

    while(n) {

        scanf("%d %d", &casa.first, &casa.second);

        int x, y;
        focos.clear();

        for (int i = 0; i < (1 << n); i++) {
            for (int j = 0; j < n; j++) {
                vis[i][j] = 0;
            } 
        }

        for (int i = 0; i < n; i++) {

            scanf("%d %d", &x, &y);
            focos.push_back({x, y});
        }

        printf("%.2f\n", solve(0, -1));

        scanf("%d", &n);
    }

    return 0;    
}