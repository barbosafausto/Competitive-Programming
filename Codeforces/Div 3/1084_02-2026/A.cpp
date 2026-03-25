#include <bits/stdc++.h>

using namespace std;

int main() {

    int t;
    scanf("%d", &t);
    while (t--) {

        int n;
        scanf("%d", &n);

        int maxx = -1, qtd = 0, a;
        for (int i = 1; i <= n; i++) {

            scanf("%d", &a);
            if (a > maxx) maxx = a, qtd = 1;
            else if (a == maxx) qtd++;
        }

        printf("%d\n", qtd);
    }

    return 0;
}