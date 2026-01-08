#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin >> n >> m;
    vector<int>arr(n);
    for(int i=0;i<n;i++) cin >> arr[i];
    sort(arr.begin(),arr.end());
    int i = 0, j = n - 1, count = 0;
    while (i <= j){
        if(arr[i] + arr[j] > m){
            j--;
            count++;
        }
        else{
            i++;
            j--;
            count++;
        }
    }
    cout << count << endl;
    return 0;
}