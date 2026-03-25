#include <bits/stdc++.h>

using namespace std;

int t, n;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);

        char str[n];
        for (int i = 0; i < n; i++)
            scanf(" %c", &str[i]);

        int c = 0;
        c++; //Contagem do primeiro caractere
        for (int i = 1; i < n; i++)
            if (str[i] != str[i-1]) c++;

        if (c == n) printf("%d\n", c);
        else if (str[0] == str[n-1]) printf("%d\n", c);
        else printf("%d\n", c+1);
    }

    return 0;
}