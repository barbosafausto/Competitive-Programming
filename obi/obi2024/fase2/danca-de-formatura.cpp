#include <cstdio>
#include <map>

using namespace std;

int main() {

    int n, m, p;
    scanf("%d %d %d", &n, &m, &p);

    int pista[n+1][m+1];
    map<int, int> lin;
    map<int, int> col;

    int cont = 1;
    for (int i = 1; i <= n; i++) {

        lin[i] = i;
        for (int j = 1; j <= m; j++) {
            pista[i][j] = cont++;
            
            if (i == 1) col[j] = j;
        }
    }

    char op;
    int val1, val2;
    for (int k = 1; k <= p; k++) {

        scanf(" %c %d %d", &op, &val1, &val2);

        int l, c;
        if (op == 'C') {
            int c1 = col[val1];
            int c2 = col[val2];

            col[val1] = c2;
            col[val2] = c1;

        }
        else {
            int l1 = lin[val1];
            int l2 = lin[val2];

            lin[val1] = l2;
            lin[val2] = l1;
        }
    }

    for (int i = 1; i <= n; i++) {
        
        int l = lin[i];
        for (int j = 1; j <= m; j++) {

            int c = col[j];
            printf("%d", pista[l][c]);

            if (j == m) printf("\n");
            else printf(" ");
        }
    }
    return 0;
}