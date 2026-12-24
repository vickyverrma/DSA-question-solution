// Online C++ compiler (editor)
// Write and run C++ online using this editor.
#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //
    int t;
    cin >> t;
    while(t--){
        long long a,d,l,r,k;
        cin >> a >> d >> l >> r >> k;
        long long current = a;
        if (current >= l && current <= r) {
            current = r + 1;
        }
    for(int i = 1; i<k; i++){
        current =  current + d;
        if (current >= l && current <= r) {
            current = r + 1;
        }
 
}
cout << current << '
';
 
}
return 0;
}