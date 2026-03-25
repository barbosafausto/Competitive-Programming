#include <cstdio>
#include <map>

using namespace std;

int main() {

    int k, n;
    scanf("%d %d", &k, &n);
    
    map<char, int> alfa;

    char l;
    for (int i = 1; i <= k; i++) {
        scanf(" %c", &l);

        alfa[l] = 1;
    }

    for (int i = 1; i <= n; i++) {
        scanf(" %c", &l);

        if (alfa.count(l) == 0) {
            printf("N\n");
            return 0;
        }
    }

    printf("S\n");
    return 0;
}