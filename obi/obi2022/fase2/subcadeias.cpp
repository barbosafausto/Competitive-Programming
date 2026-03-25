#include <cstdio>

using namespace std;

const int maxn = 510;

int n;
char pal[maxn];

int eh_palindromo(int ini, int fim) {

    while (ini <= fim) {

        if (pal[ini] == pal[fim]) {
            ini++;
            fim--;
        }
        else {
            return 0;
        }
    }
    return 1;
}

int main() {

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) 
        scanf(" %c", pal+i);

    int tam = n;
    while (tam) {

        int l = 1, r = tam;
        while (r <= n) {
            if(eh_palindromo(l, r)) {
                printf("%d\n", tam);
                return 0;
            }
            l++, r++;
        }
        tam--;
    }
    return 0;
}