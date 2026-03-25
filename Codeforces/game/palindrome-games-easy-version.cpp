#include <bits/stdc++.h>

using namespace std;

int t, n;

int main() {

    scanf("%d", &t);
    while(t--) {

        scanf("%d", &n);
        
        char s;
        int cont = 0;
        for (int i = 1; i <= n; i++) {

            scanf(" %c", &s);

            if (s == '0') cont++;
        }

        if (cont % 2 == 0)
            printf("BOB\n");
        
        else {

            if (cont == 1) printf("BOB\n");
            else printf("ALICE\n");
        }
    }

    return 0;
}
