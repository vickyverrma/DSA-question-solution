#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin>>n;
        map<long long , long long> freqmap;
        for(int i = 0; i<n; i++){
            int a;
            cin>>a;
            freqmap[a]++;
        }
        if(freqmap.size()>=3){
            cout<<"NO"<<'
';
        }else{
            long long f1 = freqmap.begin()->second;
            long long f2 = freqmap.rbegin()->second;
            if(f1 == f2){
                cout<<"YES"<<'
';
            }else if(n%2 == 1 && abs(f1-f2)==1){
                cout<<"YES"<<'
';
            }else{
                cout<<"NO"<<'
';
            }
        }
        
    }
    return 0;
}