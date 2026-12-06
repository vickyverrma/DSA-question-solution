#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    // cin >> t;
    for(int i = 0; i<t; i++)
    {
        int w;
        cin>>w;
        if(w%2 == 0 && w>2)
        {
            cout<<"YES";
        }else{
            cout<<"NO";
        }
    }
    return 0;
}