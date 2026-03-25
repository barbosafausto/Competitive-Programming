#include <bits/stdc++.h>

using namespace std;



int main() {

    int x, y;
    scanf("%d %d", &x, &y);

    for (int i = 1; i <= y; i++)
        x *= 2;

    printf("%d\n", x);

    return 0;
}