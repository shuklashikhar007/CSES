#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    ll n,k;
    cin >> n >> k;
    vector<ll>arr(n);
    ll ans = 0;
    map<ll, ll>mp;
    for(ll i=0;i<n;i++) cin >> arr[i];
    vector<ll>pref(n,0);
    pref[0] = arr[0];
    for(ll i=1;i<n;i++){
        pref[i] = pref[i-1] + arr[i];
    }
    // pehle prefix arr bana li
    for(ll i=0;i<n;i++){
        if(pref[i] == k){
            ans++;
        }
        if(mp.find(pref[i]-k) != mp.end()){
            ans += mp[pref[i] - k];
        }
        mp[pref[i]]++;
    }
    cout << ans << endl;
    return 0;
}