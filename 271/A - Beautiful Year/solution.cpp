#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int y;
    cin>>y;
    y++;
    while(true){
        string temp = to_string(y);
        bool f1 = true;
        int n = temp.size();
        for(int i = 0; i<n; i++){
            for(int j = i+1; j<n; j++){
                if(temp[i]==temp[j]){
                    f1 = false;
                    break;
                }
            }
        }
        if(f1){
            cout<<y<<'
';
            return 0;
        }
        y++;
    }
    return 0;
}