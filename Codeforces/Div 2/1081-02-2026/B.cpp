#include <bits/stdc++.h>

using namespace std;

int t, n;

void solve (char str[], int qtd, char ref) {

    printf("%d\n", qtd);

    for (int i = 0; i < n; i++)
        if (str[i] == ref)
            printf("%d ", i+1);

    printf("\n");              
}

int main() {

    scanf("%d", &t);
    while(t--) {

        scanf("%d", &n);

        char str[n+5];
        int um = 0, zero = 0;
        for (int i = 0; i < n; i++) {

            scanf(" %c", &str[i]);

            if (str[i] == '1') um++;
            else zero++;
        }

        if (um % 2 == 0 and zero % 2 == 1) { //Melhor estratégia?

            if (um < zero) solve(str, um, '1');
            else solve(str, zero, '0');
        }
        
        else if (um % 2 == 0) solve(str, um, '1');

        else if (zero % 2 == 1) solve(str, zero, '0');

        else printf("-1\n");
    }

    return 0;
}