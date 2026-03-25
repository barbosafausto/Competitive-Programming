#include <bits/stdc++.h>

using namespace std;

int main() {

    int t;
    scanf("%d", &t);
    
    int n;
    while (t--) {

        scanf("%d", &n);

        if (n < 4) printf("%d\n", n);

        else if (n % 2 == 1) printf("1\n");

        else printf("0\n");

    }


    return 0;
}