#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int first,last;
 
    int t; cin >> t;
    while(t--){
        int cfirst = 0, clast = 0;
        int n;
        cin >> n;
        vector<int> a(n), temp(n);
        for(int i = 0; i<n; i++){
            int num;
            cin >> num;
            a[i] = num;
            temp[i] =num;
        }
    sort(temp.begin(), temp.end());
    first = temp[0];
    last = temp[temp.size()-1];
 
    for(int i = 0; i<temp.size(); i++){
        if(temp[i] == first){
            cfirst++;
        }
    if(temp[i] == last){
        clast++;
    }
}
int find;
if(cfirst == 1){
    find = first;
}else{
find = last;
}
for(int i = 0; i<a.size(); i++){
    if(a[i] == find){
        cout << i+1 << '
';
        break;
    }
}
 
}
return 0;
}
 
// sort(a.begin(), a.end());