#include <bits/stdc++.h>
using namespace std;
int main()
{   
    string s,t;
    cin>>s;
    t=s;
    int n=s.size(),u_num=0;

    for(int i=0;i<n;i++){
        if(s[i]<'a'){
            u_num+=1;
        }
    }
    // cout<<u_num<<endl;

    if((n%2!=0 && (u_num>=(n/2)+1)) || (n%2==0 && (u_num>(n/2)) ) ){
        transform(s.begin(), s.end(), s.begin(), ::toupper);
        cout<<s<<endl;
    }
    else if((n%2!=0 && (u_num<(n/2)+1) ) || (n%2==0 && (u_num<(n/2)) )){
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        cout<<s<<endl;
    }
    else {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        cout<<s<<endl;
    }

}
