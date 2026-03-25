#include <bits/stdc++.h>
#include <string.h>

using namespace std;

int n;
int ans;
vector<string> permutations;

void solve(vector<int> freq, string atual, int k) {

    if (k == n) {

        permutations.push_back(atual);
        return;
    }

    for (int i = 0; i < 26; i++) {
        
        if (freq[i] > 0) {
            
            freq[i]--;

            string letra = "";
            letra += (i + 'a');

            solve(freq, atual + letra, k + 1);
            freq[i]++;
        }
    }
}


int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> freq(26);
    fill(freq.begin(), freq.end(), 0);

    char k;
    while (cin >> k)
        freq[k - 'a']++, n++;

    solve(freq, "", 0);

    cout << permutations.size() << "\n";
    for (auto v:permutations) 
        cout << v << endl;


    return 0;
}