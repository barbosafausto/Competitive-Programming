#include <bits/stdc++.h>

using namespace std;

//Taxa
//https://neps.academy/br/exercise/40

const int maxn = 200+5;
const int inf = 2e9;

int n;
double f;

int terreno[2*maxn];
int imposto[2*maxn][2*maxn];

int pref[2*maxn];

void transicao(int i, int j) {

    //Temos que descobrir onde fazer o corte da transição do intervalo atual.
    for (int k = 0; k < j; k++) {

        //Dados os intervalos, precisamos do maior deles, que definirá o imposto.
        int esq = pref[i+k] - pref[i-1]; //Soma da esquerda
        int dir = pref[i+j] - pref[i+k]; //Soma da direita

        int maior = max(esq, dir);

        //O imposto é o maior somado aos impostos dos intervalos menores
        imposto[i][i+j] = min(imposto[i][i+j], maior + imposto[i][i+k] + imposto[i+k+1][i+j]);
    }
}

int main() {
    
    scanf("%d %lf", &n, &f);

    for (int i = 1; i <= n; i++) {

        scanf("%d", &terreno[i]);
        terreno[i+n] = terreno[i]; //O terreno é circular.

        pref[i] = pref[i-1] + terreno[i]; //Soma de prefixo até n
    }
    
    //Soma de prefixo de n+1 até 2*n-1
    for (int i = n+1; i < 2*n; i++) 
        pref[i] = pref[i-1] + terreno[i];
    
    
    
    //Inicialização da dp
    for (int j = 2; j < n; j++) //Tamanho do intervalo
        for (int i = 1; i+j < 2*n; i++) //Começo do intervalo
            imposto[i][i+j] = inf;
    

    //Caso base: imposto para separar dois terrenos vizinhos
    for (int i = 1; i < 2*n-1; i++) {
        imposto[i][i+1] = max(terreno[i], terreno[i+1]);
    }


    //Range DP
    for (int j = 2; j < n; j++) { 
        for (int i = 1; i+j < 2*n; i++) { 
            transicao(i, j); //Transição é O(n)
        }
    }
    
    //Vamos pegar a melhor opção num intervalo de n elementos
    int ans = inf;
    for (int i = 1; i <= n; i++) 
        ans = min(ans, imposto[i][i+n-1]);

    printf("%.2lf\n", ans*f);
    

}