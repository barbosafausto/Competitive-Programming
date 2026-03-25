#include <bits/stdc++.h>

using namespace std;

int t, x, y;

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d %d", &x, &y);

        if (x > 1) printf("%d %d\n", x-1, y);
        else if (x == 1) printf("%d %d\n", 0, y);
    }


    return 0;
}