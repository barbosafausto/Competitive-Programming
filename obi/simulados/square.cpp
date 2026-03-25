#include <bits/stdc++.h>

using namespace std;

const int maxn = 42;
const int maxx = 1e6+10;

int n;
int square[maxn][maxn];

int mark_line[maxn][maxx];
int mark_col[maxn][maxx];

int solve_line(int i, int sum, int last) {

    int media = 0;
    while (mark_line[i][media] == 0)  {
        
        printf("last: %d\n", last);

        if ((sum + last) % n == 0) media = (sum + last)/n;
        last++; 
    }

    mark_line[i][last] = 1;
    return last-1;
}

int main() {

    scanf("%d", &n);

    int last = 1;
    for (int i = 1; i < n; i++) {
        
        int sum_line = 0;
        for (int j = 1; j <= n; j++) {

            if (j < n) {

                sum_line += last;
                mark_line[i][last] = 1;
                mark_col[j][last] = 1;

                square[i][j] = last;

                last++;
            }
            else {
                printf("last it: %d\n", last);
                last = solve_line(i, sum_line, last);
                printf("last it: %d\n", last);
                square[i][j] = last;
                last++;
            }
        }
    }

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++) {
            printf("%d", square[i][j]);

            if (j == n) printf("\n");
            else printf(" ");
    }

    return 0;
}