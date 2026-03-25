#include <bits/stdc++.h>
#include <math.h>

using namespace std;

const int maxn = 2e5+5;
const int inf = 2e9;

using ll = long long;

int n;

typedef struct Par {

    int menor;
    int s_menor;
} par;
par primo[maxn];
int cont[maxn];

void atualiza_menor(int exp, int i) {

    if (exp < primo[i].menor) { //Expoente é o menor até o momento?

        primo[i].s_menor = primo[i].menor;
        primo[i].menor = exp;
    }

    else if (exp < primo[i].s_menor) { //Não é o menor, mas é menor que o segundo menor?
        primo[i].s_menor = exp;
    }

}

void fatora(int a) {

    for (int i = 2; i*i <= a; i++) {

        if (a % i == 0) {

            cont[i]++; //Registro recorrência desse fator
            int exp = 0;
            while (a % i == 0) {

                exp++;
                a /= i;
            }

            atualiza_menor(exp, i);
        }
    }

    if (a > 1) {

        cont[a]++;
        atualiza_menor(1, a);
    }
}

int main() {

    scanf("%d", &n);

    for (int i = 2; i < maxn; i++)
        primo[i].menor = primo[i].s_menor = inf;

    int a;
    for (int i = 1; i <= n; i++) {
        scanf("%d", &a);

        fatora(a);
    }


    ll mdc = 1;
    for (int i = 2; i < 2e5; i++) {

        if (cont[i] > n-2 and cont[i] < n) mdc *= pow(i, primo[i].menor); //Caso em que um número não tem o fator
        
        else if (cont[i] == n) mdc *= pow(i, primo[i].s_menor); //Caso em que todos os números possuem o fator
    }

    printf("%lld\n", mdc);
}