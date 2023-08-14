#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main()
{
    int t;
    cin >>t;
    int c=1;
    while(t){
        int p,lp;
        cin>>p>>lp;

        cout<<"Case "<<c<<": ";
        c++;
        t--;
        cout<<(abs(lp-p)*4)+19+(p*4)<<endl;
    }
    return 0;
}