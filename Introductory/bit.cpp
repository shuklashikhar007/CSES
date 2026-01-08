#include<bits/stdc++.h>
using namespace std;
const long long mod = 1e9 + 7;
using ll = long long;
int main(){
    ll n;
    cin >> n;
    ll ans = pow(2,n);
    cout << (ans%mod) << endl;
    return 0;
}