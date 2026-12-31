#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t ;
    cin >> t;
    while (t--) {
        int x,y,n;
        cin>>x>>y>>n;
        int remainder = n%x;
        if(remainder>=y){
            int diff = remainder - y;
            cout<<n-diff<<'
';
            continue;
        }
        n = n - (remainder+1);
        remainder = n%x;
        if(remainder>=y){
            int diff = remainder - y;
            cout<<n-diff<<'
';
        }
    }
    return 0;
}