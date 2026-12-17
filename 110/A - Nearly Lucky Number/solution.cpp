#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    // cin >> t;
    int count = 0;
    while (t--) {
        string num;
        cin >> num;
 
        for(char a:num) {
            if(a == '4' || a == '7' ){
                count++;
            }
    }
}
cout << ((count == 4 || count == 7) ? "YES" : "NO") << '
';
return 0;
}