#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main()
{
    int t;
    cin >>t;
    int c=1;
    while(t){
        double ab,bc,ac,r;
        cin>>ab>>ac>>bc>>r;
        double x=sqrt(r/(r+1));
        double ans = x*ab;

        cout<<"Case "<<c<<": ";
        cout<<fixed<<setprecision(9);
        cout<<ans<<endl;
        c++;
        t--;
    }
    return 0;
}