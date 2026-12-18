#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    // cin >> t;
    while (t--) {
        long long n,m,a;
        cin>>n>>m>>a;
        long long x,y;
        x = (m+a-1)/a;
        y = (n+a-1)/a;
        cout << x*y;
    }
    return 0;
}