#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];
    int maxi = arr[0];  
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum = max(arr[i], sum + arr[i]);
        maxi = max(maxi, sum);
    }
    cout << maxi << endl;
    return 0;
}
