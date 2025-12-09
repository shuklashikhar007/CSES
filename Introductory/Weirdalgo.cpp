#include<bits/stdc++.h>
using namespace std;
 
int main() {
    long long n;
    cin >> n;
    vector<long long> ans;
    ans.push_back(n);
    while(n != 1) {
        if(n % 2 == 0) {
            n = n / 2;  
        } else {
            n = 3 * n + 1; 
        }
        ans.push_back(n);  
    }
    
    for(long long x : ans) {
        cout << x << " ";
    }
    
    return 0;
