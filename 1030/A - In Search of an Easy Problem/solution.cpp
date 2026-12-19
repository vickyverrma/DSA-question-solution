#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    // cin >> t;
    string ans = "EASY";
    while (t--) {
        int n;
        cin>>n;
        for(int i = 0; i<n; i++){
            int a;
            cin>>a;
            if(a==1){
                ans = "HARD";
            }
        }
    }
    cout<<ans<<'
';
    return 0;
}