#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    // cin >> t;
    while (t--) {
        string s; cin >> s;
        long long i = 0, ok = 1;
        while(i<s.size()){
            if(i+2<s.size() && s.substr(i,3) == "144") i += 3;
            else if(i+1<s.size() && s.substr(i,2) == "14")i += 2;
            else if(s[i] == '1') i++;
            else{
                ok = 0;
                break;
            }
    }
if(ok) {
    cout << "YES" << '
';
}else{
cout << "NO" << '
';
}
}
 
return 0;
}