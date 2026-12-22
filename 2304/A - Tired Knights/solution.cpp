#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        int midelement = 0;
        int first = 0, last = 0;
        for(int i= 0; i<n; i++){
            int a;
            cin>>a;
            if(i==0){
                first = a;
            }
            if(i>=1 && i < n-1){
                midelement = max(midelement,a);
            }
            if(i == n-1){
                last = a;
            }
        }
        long long ans = max({first-1,last-1,midelement-2});
        cout<<ans<<'
';
    }
    return 0;
}