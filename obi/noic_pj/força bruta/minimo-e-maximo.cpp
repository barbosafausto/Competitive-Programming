// https://olimpiada.ic.unicamp.br/pratique/ps/2021/f2/minmax/

#include <cstdio>

using namespace std;

int s, a, b;

int calcula(int i) {

    int sum = 0;
    while (i) {

        sum += i % 10; // 550 % 10 = 0 
        i /= 10; // 550/10 = 55 
        
    }

    if (sum == s) return 1;

    return 0;
}

int main() {

    scanf("%d %d %d", &s, &a, &b);

    int menor = 0, maior = a;
    for (int i = a; i <= b; i++) {
        
        if(calcula(i)) {

            if (!menor) menor = i;

            maior = i;

        }
    }
    printf("%d\n%d\n", menor, maior);

    return 0;
}