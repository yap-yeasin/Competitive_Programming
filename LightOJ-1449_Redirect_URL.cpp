#include<bits/stdc++.h>
using namespace std;
// #define ll long long 

int main()
{
    int t;
    cin >>t;
    int c=1;
    while(t){
        string url;
        cin>>url;
        if(url[4]!='s'){
            url.insert(4,"s");
        }
        cout<<"Case "<<c<<": "<<url<<endl;
        c++;
        t--;
    }
    return 0;
}