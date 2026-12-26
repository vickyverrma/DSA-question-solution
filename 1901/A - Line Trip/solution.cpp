#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n,x;
        cin >> n >> x;
        int maxd =0,prev = 0;
        for(int i = 0; i<n;i++){
            int a;
            cin >> a;
            maxd = max(maxd , a - prev);
            prev = a;
        }
    maxd = max(maxd , 2*(x-prev));
    cout << maxd << '
';
}
return 0;
}