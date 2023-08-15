#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main() {
    ll n,q;
    cin>>n;
    ll arr[n];
    for(ll i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>q;

    ll tarr[n+1]={0};

    for(ll i=0;i<n+1;i++){
        tarr[i+1]=tarr[i]+arr[i];
    }
    // cout<<endl;
    // for(int d:tarr){
    //     cout<<d<<" ";
    // }
    // cout<<endl;

    // for(ll i=0;i<q;i++){
    //     ll a,b,ans=0;
    //     cin>>a>>b;
    //     cout<<tarr[b+1]-tarr[a]<<endl;
    // }
    
    while (q--)
    {
        ll a,b,ans=0;
        cin>>a>>b;
        cout<<tarr[b+1]-tarr[a]<<endl;
    }
    
    return 0;
}
