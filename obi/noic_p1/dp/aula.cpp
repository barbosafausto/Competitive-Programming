//https://noic.com.br/materiais-informatica/curso/dp-01/

/*
Temos uma escada com n degraus e um atleta, Pisano. Sabemos que, a partir degrau do i, Pisano consegue andar para o degrau i+1
ou i+2. Nessas condições queremos saber a quantidade de maneiras distintas que Pisano consegue chegar do primeiro até o último 
degrau (Duas maneiras são distintas se a quantidade de passos dados é diferente ou se existe algum i tal que o i-ésimo passo na
primeira sequência é diferente do i-ésimo passo na segunda sequência).*/

#include <cstdio>

using namespace std;

const int maxn = 1e6;

int n;
int dp[maxn];

int solve(int i) {

    if (dp[i]) return dp[i];

    if (i == n) return 1;

    if (i+1 <= n) dp[i] += solve(i+1);
    if (i+2 <= n) dp[i] += solve(i+2);

    return dp[i];
}

int main() {

    scanf("%d", &n);

    printf("%d\n", solve(1));

    return 0;
}