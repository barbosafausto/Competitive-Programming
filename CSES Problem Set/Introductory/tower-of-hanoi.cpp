#include <bits/stdc++.h>

using namespace std;

void Hanoi(int origem, int interm, int dest, int n) {

    if (n == 1) {
        printf("%d %d\n", origem, dest);
        return;
    } 

    Hanoi(origem, dest, interm, n-1);
    printf("%d %d\n", origem, dest);
    Hanoi(interm, origem, dest, n-1);
}

int main() {

    int n;
    scanf("%d", &n);
    
    printf("%d\n", (1 << n) - 1);
    Hanoi(1, 2, 3, n);

    return 0;
}