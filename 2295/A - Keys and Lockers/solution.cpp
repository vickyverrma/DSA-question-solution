#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int a;
        cin>>a;
        int ans = 16;
        while(a--)
        {
            
            int temp;
            cin>>temp;
            if(temp%3==2){
                continue;
            }else{
                ans = min(ans,temp);
            }
        }
        if(ans==16){
            cout<< -1<<'
';
        }else{
            cout<<ans<<'
';
        }
    }
    return 0;
}