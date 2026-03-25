#include <bits/stdc++.h>

//Maximum of GCDs 
//https://www.codechef.com/problems/KSIZEGCD

using namespace std;

using pii = pair<int, int>;

const int maxn = 1e5+5;

int t, n;
int vet[maxn];

int main() {

    scanf("%d", &t);
    while (t--) {

        scanf("%d", &n);
        for (int i = 0; i < n; i++)
            scanf("%d", &vet[i]);

        //Memorizar os máximos
        int max_gcd[n+1];
        memset(max_gcd, 0, sizeof(max_gcd));

        vector<pii> old; //old gcds
        for (int i = 0; i < n; i++) {

            vector<pii> new_; //new gcds

            new_.push_back({vet[i], 1}); //Insiro o número atual
            max_gcd[1] = max(max_gcd[1], vet[i]); //Vejo é o maior
            

            for (int j = 0; j < (int) old.size(); j++) { //Vou tirar o gcd dele com os demais

                int mcd = gcd(vet[i], old[j].first); //Tirei
                int tam = old[j].second + 1; //Novo tamanho

                if (mcd == new_.back().first) //Vejo se é igual ao que acabei de adicionar
                    new_.pop_back(); //Se for, removo o anterior, pois o atual é menor ou igual a ele

                new_.push_back({mcd, tam}); //Insiro o novo

                max_gcd[tam] = max(max_gcd[tam], mcd);
            }

            old.clear(); //Limpo a lista antiga e refaço ela
            for (int k = 0; k < (int) new_.size(); k++)
                old.push_back(new_[k]);
        }
        
        for (int i = 1; i <= n; i++) {
            printf("%d ", max_gcd[i]);
        }
        printf("\n");
    }

    return 0;
}