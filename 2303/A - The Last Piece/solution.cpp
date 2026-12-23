#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin>>s;
        if(s.back()=='L'){
            cout<< -1<<'
';
            continue;
        }
        long long curr = 1;
        for(int i = (int)s.size()-1; i>= 0; i--){
            if(s[i]=='S'){
                curr= curr*2 + 1;
            }else{
                curr++;
            }
        }
        cout<<curr<<'
';
        
    }
    return 0;
}