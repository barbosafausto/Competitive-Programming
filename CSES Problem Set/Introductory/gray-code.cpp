#include <bits/stdc++.h>

using namespace std;

int main() {

    int n;
    scanf("%d", &n);

    for (int i = 0; i < (1 << n); i++) {

        int atual = (i ^ (i >> 1));
        for (int j = n-1; j >= 0; j--) {

            printf("%d", (atual >> j) & 1);
        }
        printf("\n");
    }

    return 0;
}