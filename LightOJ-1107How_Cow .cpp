#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main()
{
    int t;
    cin >>t;
    int c=1;
    while(t){
        ll x1,y1,x2,y2,gp;
        cin>>x1>>y1>>x2>>y2>>gp;

        cout<<"Case "<<c<<":"<<endl;
        c++;
        t--;

        while(gp--){
            ll x,y;
            cin>>x>>y;
            if ((x>x1 && x<x2) && (y>y1 && y<y2)){
                cout<<"Yes"<<endl;
            }
            else{
                cout<<"No"<<endl;
            }
        }
    }
    return 0;
}