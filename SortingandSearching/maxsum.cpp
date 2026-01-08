#include<bits/stdc++.h>
using namespace std;
long long findmax(vector<long long>&v){
    long long n = v.size();
    long long ans=v[0];
    long long sum=v[0];
    for(int i=1;i<n;i++){
    sum=max(sum+v[i],v[i]);
    ans=max(sum, ans);
    }
    return ans;
}
int main(){
    long long n;
    cin >> n;
    vector<long long>a(n);
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    long long ans = findmax(a);
    cout << ans << endl;
    return 0;
}