#include <bits/stdc++.h>

using namespace std;

int t, n;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);
        
        //Padrão: o último elemento será n.
        int perm[n+1];
        perm[n] = n;

        int used[n+1];
        memset(used, 0, sizeof(used));
        for (int i = n-1; i > 0; i--) {

            int x;
            x = perm[i+1] - i; 
            if (x <= 0 or used[x]) x = perm[i+1] + i;

            perm[i] = x;
            used[x] = 1;
        }

        for (int i = 1; i <= n; i++)
        
            printf("%d ", perm[i]);
        printf("\n");
    }

    return 0;
}