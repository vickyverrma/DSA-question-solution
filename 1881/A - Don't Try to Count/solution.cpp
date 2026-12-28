#include <bits/stdc++.h>
using namespace std;
bool check(string x, string s){
    if(x.size()<s.size()){
        return false;
    }
for(int i = 0; i<x.size()- s.size() +1; i++){
    if(x.substr(i,s.size()) == s){
        return true;
    }
 
}
return false;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        long long n,m;
        cin >> n >> m;
        string x;
        cin >> x;
        string s;
        cin >> s;
        string x0 = x;
        string x1 = x0+x0;
        string x2 = x1+x1;
        string x3 = x2+x2;
        string x4 = x3+x3;
        string x5 = x4+x4;
 
        //int ans = -1;
        if(check(x0 , s)){
            cout << 0 << '
';
        }
    else if(check(x1 , s)){
        cout << 1 << '
';
    }else if(check(x2 , s)){
    cout << 2 << '
';
    }else if(check(x3 , s)){
        cout << 3 << '
';
       }else if(check(x4 , s)){
        cout << 4 << '
';
            }else if(check(x5 , s)){
                cout << 5 << '
';
            }else{
        cout << -1 << '
';
        }
 
       }
    return 0;
}