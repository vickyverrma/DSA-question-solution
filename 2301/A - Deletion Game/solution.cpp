#include <bits/stdc++.h>
using namespace std;
bool binsearch(vector<int> &arr1, int target){
    int low = 0;
    int high = (int)arr1.size()-1;
    while(low <= high){
        int mid = low +(high - low)/2;
        if(arr1[mid] == target){
            return true;
        }else if(arr1[mid]<target){
        low = mid+1;
    }else{
    high = mid-1;
}
}
return false;
}
 
bool find(vector<int> &arr2, int target2){
    for(int i =0; i<arr2.size(); i++){
        if(arr2[i] == target2){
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
        int n;
        cin >> n;
        vector<int> arr(n);
        vector<int> arr_bin(n);
        vector<int> arr_del;
        for(int i = 0; i<n; i++){
            int num;
            cin >> num;
            arr[i] = num;
            arr_bin[i] = num;
        }
    for(int i = 0; i<n; i++){
        int a = arr[i];
        for(int j = i; j<n; j++){
            int b = arr[j];
            int sum = a+b;
            if(binsearch(arr_bin, sum) && !find(arr_del, sum)){
                arr_del.push_back(sum);
            }
 
    }
 
}
cout << arr_del.size() << '
';
 
}
return 0;
}