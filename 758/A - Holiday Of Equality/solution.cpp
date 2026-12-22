// Online C++ compiler (editor)
// Write and run C++ online using this editor.
 
#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int>a(n);
    int maxe = -1;
    for(int i = 0; i<n; i++){
        int num;
        cin >> num;
        maxe = max(num,maxe);
        a[i] = num;
    }
int ans = 0;
for(int i = 0; i<a.size(); i++){
    ans = ans + abs(a[i]-maxe);
}
cout << ans;
return 0;
}