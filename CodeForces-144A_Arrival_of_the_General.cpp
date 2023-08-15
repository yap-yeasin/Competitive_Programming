#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int mx = max_element(arr,arr+n)-arr;
    int mn = min_element(arr,arr+n)-arr;
    int mt=0,nt=0;


    for(int i =0;i<n;i++){
        if(arr[mx]==arr[i]){
            mt=i;
            break;
        }
    }
    for(int i =n-1;i>=0;i--){
        if(arr[mn]==arr[i]){
            nt=i;
            break;
        }
    }
    if(nt<mt){
        cout<<mt+((n-1)-(nt+1)) <<endl;
    }
    else{
        cout<<mt+((n-1)-nt) <<endl;
    }
    // cout<<mt<<" "<<nt<<endl;
    return 0;
}
