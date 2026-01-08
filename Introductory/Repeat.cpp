#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.length();
    int count = 1;        
    int ans = 1;
    for(int i = 0; i < n-1; i++) {
        if(s[i] == s[i+1]) {
            count++;
        } else {
            count = 1;
        }
        ans = max(ans, count);
    }
    cout << ans << endl;
    return 0;
}
