#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        long long n,k;
        cin>>n>>k;
        vector<long long> a(n);
        for(int i = 0; i<n; i++){
            cin>>a[i];
        }
        vector<long long> copyofa = a;
        sort(copyofa.begin(), copyofa.end());
        if(copyofa == a || k>1){
            cout<<"YES"<<'
';
        }else{
            cout<<"NO"<<'
';
        }
      
    }
    return 0;
}