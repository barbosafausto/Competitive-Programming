//https://olimpiada.ic.unicamp.br/pratique/ps/2018/f2/sequencia/

#include <cstdio>
#include <algorithm>

using namespace std;

const int maxn = 1e5+10;

int n, l, h;
int vec[maxn], vpref[maxn];
int mark[maxn], mpref[maxn];

int main() {

    scanf("%d %d %d", &n, &l, &h);

    for (int i = 1; i <= n; i++) {
        scanf("%d", vec+i);    
        vpref[i] = vec[i] + vpref[i-1];
    }

    for (int i = 1; i <= n; i++) {
        scanf("%d", mark+i);    
        mpref[i] = mark[i] + mpref[i-1];
    }


    int ans = -1e9, cont = 0;
    for (int i = 1; i <= n; i++) {

        for (int j = i; j <= n; j++) {

            cont = mpref[j] - mpref[i-1];

            if (cont >= l && cont <= h)
                ans = max(ans, vpref[j] - vpref[i-1]);

            if (cont > h) break;
        }
    }
    printf("%d\n", ans);

    return 0;
}