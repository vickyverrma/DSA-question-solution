#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    // cin >> t;
    while (t--) {
       long long n, m;
       long long ans = 0;
        cin>>n>>m;
        for(long long a = 0; a*a <=n; a++){
            for(long long b = 0; b*b<=m; b++){
                if((a*a +b)==n && ((a+b*b==m))){
                    ans++;
                }
            }
        }
       cout<<ans<<'
'; 
    }
    
    return 0;
}