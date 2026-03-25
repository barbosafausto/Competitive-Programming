//https://olimpiada.ic.unicamp.br/pratique/ps/2017/f3/carrinho/

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 1e3+10;
const double inf = 1e9+10;

int n;
double d;
double pos[maxn], bat[maxn], dp[maxn], mark[maxn];

double solve(int id, double time) {

    if (id == n+1) return time;
    
    if (mark[id] == 1) return dp[id] + time;
    mark[id] = 1;

    double dmax, vel, dt, ans = inf;

    for (int i = id+1; i <= n+1; i++) {

        dmax = pos[i] - pos[id];
        vel = bat[id]/dmax;
        dt = dmax/vel;

        
        ans = min(ans, solve(i, dt));
        
    }

    dp[id] = ans;
    return dp[id] + time;
}

int main() {

    scanf("%d %lf", &n, &d);

    for (int i = 1; i <= n; i++) {
        scanf("%lf %lf", pos+i, bat+i);
    }
    pos[n+1] = d;

    double ans = solve(1, 0);
    printf("%.3f\n", ans);


}
