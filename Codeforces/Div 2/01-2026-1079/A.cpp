#include <bits/stdc++.h>

using namespace std;

int t, x;

int sum_bits(int c) {

    int sum = 0;
    while (c > 0) {

        sum += c % 10;
        c /= 10;
    }

    return sum;
}

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &x);

        bool ok = false;
        for (int candidato = x+1; candidato <= x+72; candidato++) {

            if (candidato - sum_bits(candidato) == x) {

                printf("%d\n", 10);
                ok = true;
                break;
            }
        }

        if (!ok) printf("%d\n", 0);
    }

    return 0;
}