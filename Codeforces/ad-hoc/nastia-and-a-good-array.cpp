#include <bits/stdc++.h>

using namespace std;

const int maxn = 1e5+5;

int t, n;
vector<int> v;

void solve() {

    auto menor_it = min_element(v.begin(), v.end());
    int id = menor_it - v.begin();

    cout << n-1 << endl;

    for (int i = id+1; i <= n; i++)
        cout << id << " " << i << " " << v[id] << " " << v[id] + abs(id-i) << endl;

    for (int i = id-1; i > 0; i--) 
        cout << id << " " << i << " " << v[id] << " " << v[id] + abs(id-i) << endl;
}

int main() {
    
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    cin >> t;
    while (t--) {

        cin >> n;
        v.resize(n+1);

        v[0] = 2e9;
        for (int i = 1; i <= n; i++)
            cin >> v[i];

        solve();
    }

    return 0;
}