#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin>>n>>s;
        int switchcol = 0;
        if(s[0]=='B'){
            switchcol++;
        }
            for(int i = 1; i<n; i++){
                if(s[i-1] == s[i]){
                    switchcol++;
                }else{
                    continue;
                }
            }
        cout<<switchcol<<'
';
        
    }
    return 0;
}