#include <bits/stdc++.h>
#include <string>

using namespace std;

const int maxn = 2e4+10;

int n;
map<string, int> rec;
string senhas[maxn];

int main() {

    scanf("%d", &n);

    char str[15];
    for (int k = 0; k < n; k++) {

        scanf(" %s", str);

        string senha = str;
        senhas[k] = senha;

        set<string> atual;
        for (int i = 0; i < senha.size(); i++) {
           
            string sub = "";
            for (int j = i; j < senha.size(); j++) {

                sub += senha[j];

                atual.insert(sub);
            }
        }

        for (auto it = atual.begin(); it != atual.end(); it++) 
            rec[*it]++;            
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        ans += rec[senhas[i]] - 1;
    }

    printf("%d\n", ans);

    return 0;
}

