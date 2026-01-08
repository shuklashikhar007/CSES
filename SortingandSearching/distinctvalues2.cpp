#include <bits/stdc++.h>
using namespace std;
#define fast ios::sync_with_stdio(false); cin.tie(nullptr)
using ll = long long;
void solve() {
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    unordered_map<ll, int> freq;
    ll ans = 0;
    int i = 0;
    for (int j = 0; j < n; j++) {
        freq[a[j]]++;
        while ((int)freq.size() > k) {
            freq[a[i]]--;
            // agar kaam karte karte kisi ki freq 0 hogayi to remove it from the map
            // ye line important hai as this can mess with the size of freq map later on
            if (freq[a[i]] == 0)
                freq.erase(a[i]);
            i++;
        }
        ans += (j - i + 1);
    }
    cout << ans << endl;
}

int main() {
    solve();
    return 0;
}
