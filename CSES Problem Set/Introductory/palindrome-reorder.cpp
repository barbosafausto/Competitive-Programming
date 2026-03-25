#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e6+5;

int n;
int freq[26+5];
char v[maxn];

int main() {

    scanf(" %s", v);
    char c;
    int tam = 0;
    for (int i = 0; v[i] != '\0'; i++) {

        freq[v[i] - 'A']++;
        tam++;
    }

    int impar = 0;
    for (int i = 0; i < 26; i++)
        if (freq[i] % 2 == 1) impar++;

    if (tam % 2 == 0 and impar > 0) printf("NO SOLUTION\n");
    else if (tam % 2 == 1 and impar > 1) printf("NO SOLUTION\n");
    else {

        vector<char> s(tam);

        int id = 0;
        for (int i = 0; i < 26; i++) {
            
            while (freq[i] > 0) {

                if (freq[i] != 1) {

                    s[id] = s[tam-1-id] = 'A' + i;
                    freq[i] -= 2;

                    id++;
                }
                else {

                    s[tam/2] = 'A' + i;
                    freq[i]--;
                }

            }
        }

        for (auto v:s) printf("%c", v);
        printf("\n");
    }

    return 0;
}