#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int a[3] = {0};
        for(int i = 0; i<3; i++){
            cin >> a[i];
        }
    sort(a, a + 3);
    if(a[0]+1 == a[1] && a[1]+1 == a[2]){
        cout << "YES" << '
';
    }else{
    cout << "NO" << '
';
}
}
return 0;
}