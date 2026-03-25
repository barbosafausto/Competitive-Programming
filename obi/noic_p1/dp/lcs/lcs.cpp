#include <bits/stdc++.h>

using namespace std;

const int maxn = 3e3+10;

char s[maxn], t[maxn];
int dp[maxn][maxn];

int main() {

    scanf(" %s", s);
    scanf(" %s", t);

    int tam_s = strlen(s);
    int tam_t = strlen(t);

    for (int i = 0; i <= tam_s; i++) 
        dp[i][0] = 0;

    for (int j = 0; j <= tam_t; j++) 
        dp[0][j] = 0;
    
    for (int i = 1; i <= tam_s; i++) {
        for (int j = 1; j <= tam_t; j++) {

            if (s[i-1] == t[j-1])
                dp[i][j] = dp[i-1][j-1] + 1;

            else 
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
        }
    }

    int i = tam_s, j = tam_t;
    string ans = "";
    while (i > 0 and j > 0) {

        if (s[i-1] == t[j-1]) {
            ans = s[i-1] + ans;

            i--;
            j--;
        }
        else {

            if (dp[i-1][j] >= dp[i][j-1]) i--;
            else j--;
        }
    }

    printf("%s\n", ans.c_str());
    return 0;
}