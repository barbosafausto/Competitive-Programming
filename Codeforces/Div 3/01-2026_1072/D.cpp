#include <bits/stdc++.h>

using namespace std;

const int maxb = 30;

int t, n, k;
int combinacoes[maxb][maxb];

int get_msb() {

    int num = n;
    int cont = 0;
    while (num > 0) {
        cont++;
        num >>= 1;
    }

    return cont;
}

int main() {

    //Pré-cálculo do triângulo de pasca
    //base C(0, 0) = 1 (uma combinação); C(1, 0) = C(1, 1) = 1
    combinacoes[0][0] = 1;
    combinacoes[1][0] = combinacoes[1][1] = 1;
    for (int b = 2; b < maxb; b++) {
        
        combinacoes[b][0] = 1;
        for (int j = 1; j <= b; j++) {

            combinacoes[b][j] = combinacoes[b-1][j] + combinacoes[b-1][j-1];
        }
    }

    scanf("%d", &t);
    while (t--) {

        scanf("%d %d", &n, &k);

        int b = get_msb();

        int unfair, ans = 0;
        for(int i = 1; i < b; i++) {

            unfair = k - i; //Número de uns necessários é 1 a mais que isso
            
            if (unfair < 0) ans += (1 << (i-1)); //Se não preciso de uns, quaisquer permutações do bits abaixo do MSB servem aqui

            else if (unfair < b) {
                for (int j = unfair+1; j < i; j++)
                    ans += combinacoes[i-1][j]; //Combinações de, dados i elementos, j deles serem 1s.                

            } 
        }

        if (k - b < 0) ans++; //Se não preciso de bits no meio nesse caso, é uma possibilidade

        printf("%d\n", ans);
    }

    return 0;
}

/*
100 -> 3
MSB + qtd_uns - 1 > k
qtd_uns > k + 1 - MSB
*/