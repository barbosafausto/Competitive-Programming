#include <bits/stdc++.h>

using namespace std;

using ll = long long;
const int maxn = 1e5+5;

int n, k;
int sig[maxn];
ll res = 0;

int main() {

    scanf("%d %d", &n, &k);

    int num;
    for (int i = 1; i <= n; i++) {

        scanf("%d", &num);

        ll assinatura = 1, complemento = 1;
        for (int j = 2; j*j <= num; j++) { //Vamos fatorar 

            if (num % j != 0) continue; //Se não divide, pulamos

            int cont = 0;
            while (num % j == 0) {

                cont++;
                num /= j;
            }

            int resto = cont % k; //O que passa de k é a assinatura deste fator
            if (resto > 0) { //Se for necessário complemento, vamos avaliar

                for (int v = 1; v <= resto; v++)
                    assinatura *= j;

                int comp = k - resto; //O que falta é o complemento
                for (int v = 1; v <= comp; v++) {

                    complemento *= j;
                    if (complemento > 1e5)
                        complemento = maxn-3;
                }
            }
        }

        if (num > 1) { //Se > 1, precisamos considerar um primo que falta

            //k >= 2, então resto sempre = 1
            assinatura *= num;

            int comp = k - 1; //O que falta é o complemento
            for (int v = 1; v <= comp; v++) {

                complemento *= num;
                if (complemento > 1e5)
                    complemento = maxn-3; //Não teremos esse complemento
            }
        }

        res += sig[complemento]; //O atual pode ser combinado com todos os de mesmo complemento
        sig[assinatura]++; //Adicionamos a assinatura atual
    }

    printf("%lld\n", res);
}