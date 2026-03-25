#include <bits/stdc++.h>

using namespace std;

int t;

int main() {

    scanf("%d", &t);
    while (t--) {

        char s[101];
        scanf("%s", s); 

        stack<char> pilha;
        int cont = 0;
        for (int i = 0; s[i] != '\0'; i++) {

            if (pilha.empty()) pilha.push(s[i]);
            
            else if (pilha.top() != s[i]) pilha.pop(), cont++;
            else pilha.push(s[i]);

        }
        if (cont % 2 == 0) printf("NET\n");
        else printf("DA\n");
    }

    return 0;
}