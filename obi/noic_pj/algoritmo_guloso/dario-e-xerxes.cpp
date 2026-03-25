//https://olimpiada.ic.unicamp.br/pratique/ps/2017/f2/xerxes/

#include <cstdio>

using namespace std;

int n;

int main() {
    
    scanf("%d", &n);

    int dario = 0, xerxes = 0;
    int d, x;
    for (int i = 1; i <= n; i++) {
        scanf("%d %d", &d, &x);

        if (d < 3 && x == d + 2) dario++;
        else if (d >= 3 && x == d + 2 - 5) dario++;
        else xerxes++;
    }

    if (dario > xerxes) printf("dario\n");
    else printf("xerxes\n");

}