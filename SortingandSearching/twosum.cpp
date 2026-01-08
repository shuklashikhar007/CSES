#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, x;
    cin >> n >> x;
    map<int, int> mpp;
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        int req = x - a;
        if (mpp.count(req)) {
            cout << mpp[req] << " " << i + 1 << "\n";
            return 0;
        }
        mpp[a] = i + 1; 
    }

    cout << -1 << endl;
    return 0;
}
