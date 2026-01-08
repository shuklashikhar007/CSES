#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    if(n == 2 || n == 3){
        cout << "NO SOLUTION" << endl;
    }
    else{
        vector<int> even, odd;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) 
            even.push_back(i);
        else 
            odd.push_back(i);
    }
    vector<int> ans;
    for (int x : even) ans.push_back(x);
    for (int x : odd) ans.push_back(x);
    for (int x : ans) cout << x << " ";
    }
    return 0;
}
