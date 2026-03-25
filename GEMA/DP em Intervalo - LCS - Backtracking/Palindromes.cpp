#include <bits/stdc++.h>

using namespace std;

//H. Queries for Number of Palindromes
//https://codeforces.com/contest/245/problem/H

const int maxs = 5e3+5;

char str[maxs];
int dp[maxs][maxs];
bool palindromo[maxs][maxs];

int q;

int main() {

    scanf(" %s", str);
    int tam = strlen(str);

    for (int i = 1; i <= tam; i++)
        dp[i][i] = 1, palindromo[i][i] = true; //temos 1 palíndromo

    
    for (int t = 1; t < tam; t++) { //Tamanho do intervalo - 1
        for (int i = 1; i+t <= tam; i++) { //Início do intervalo

            if (t == 1) {

                if (str[i-1] == str[i+t-1]) {

                    dp[i][i+t] = 3;
                    palindromo[i][i+t] = true;
                }

                else dp[i][i+t] = 2;
            }

            else {

                dp[i][i+t] = (dp[i+1][i+t] + dp[i][i+t-1] - dp[i+1][i+t-1]);

                if (str[i-1] == str[i+t-1] and palindromo[i+1][i+t-1]) {//Candidato a palíndromo

                    palindromo[i][i+t] = true;
                    dp[i][i+t]++;
                }
            }
        }
    }

    scanf("%d", &q);
    int l, r;
    while (q--) {

        scanf("%d %d", &l, &r);
        printf("%d\n", dp[l][r]);

    }

    return 0;
}