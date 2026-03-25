#include <bits/stdc++.h>

using namespace std;

int t, a, b, c;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d %d %d", &a, &b, &c);

        b = b + c/2;
        a = a + (c + 2 - 1)/2;

        if (a > b) printf("First\n");
        else printf("Second\n");
    }


    return 0;
}