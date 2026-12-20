#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        //aproch find the max 1 and m2 the find the max of pair and then compare
        long long s1,s2,s3,s4,m1,m2;
        cin >> s1 >> s2 >> s3 >> s4;
        m1 = max({s1,s2,s3,s4});
        if(m1 == s1){
            m2=max({s2,s3,s4});
        }else if(m1 == s2){
        m2=max({s1,s3,s4});
    }else if(m1 == s3){
    m2=max({s2,s1,s4});
}else{
m2=max({s2,s1,s3});
}
long long t1,t2;
t1 = max(s1,s2);
t2 = max(s3,s4);
if ((t1 == m1 && t2 == m2) ||
(t1 == m2 && t2 == m1)){
    cout << "YES"<<'
';
}else{
cout << "NO"<<'
';
}
 
}
return 0;
}