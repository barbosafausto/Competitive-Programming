#include <bits/stdc++.h>

using namespace std;

int n;

int main() {

    scanf("%d", &n);

    long long prime = 5;
    int resposta = 0;
    while (prime <= n) {

        resposta += n / prime;
        prime *= 5;
    }

    printf("%d\n", resposta);

    return 0;
}