// https://olimpiada.ic.unicamp.br/pratique/p1/2017/f1/cofre/

#include <cstdio>

const int maxn = 1e5+10;

int somap[maxn][10];
int ans[10];

void upd_ans(int l, int r) {

    int i = 0;
    if (r < l) {
        i = r;
        r = l;
        l = i;

        i = 1;
    }

    for (int j = 0; j < 10; j++)
        ans[j] += somap[r-i][j];
        
    for (int j = 0; j < 10; j++)
        ans[j] -= somap[l-i][j];

}

int main() {

    int n, m;
    scanf("%d %d", &n, &m);

    int vec[n+1];

    for (int i = 1; i <= n; i++) {
        scanf("%d", vec+i);

        for (int j = 0; j < 10; j++) 
            somap[i][j] = somap[i-1][j];

        somap[i][ vec[i] ]++;
    }

    ans[vec[1]]++;

    int range1, range2;
    scanf("%d", &range1);
    for (int j = 0; j < m-1; j++) {

        scanf("%d", &range2);

        upd_ans(range1, range2);
        range1 = range2;
    }

    for (int i = 0; i < 10; i++) {
        printf("%d", ans[i]);

        if (i != 9) printf(" ");
        else printf("\n");
    }
    return 0; 
}