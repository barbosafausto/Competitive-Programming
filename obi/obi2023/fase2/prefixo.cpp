#include <cstdio>
#include <algorithm>

using namespace std;

int main() {

    int n;
    scanf("%d", &n);

    char palavra[n+1];
    scanf(" %s", palavra);

    int m;
    scanf("%d", &m);

    char palavra2[m+1];
    scanf(" %s", palavra2);

    int res = 0;
    for (int i = 0; i < min(n, m); i++) {

        if (palavra[i] == palavra2[i]) res++;
        else {
            printf("%d\n", res);
            return 0;
        }
    }

    printf("%d\n", res);
}