#include <bits/stdc++.h>
using namespace std;
int main()
{   
    int n;
    cin>>n;
    string s;
    cin>>s;
    transform(s.begin(), s.end(), s.begin(), ::tolower);

    int arr[26]={0};

    for(int i=0;i<n;i++){
        int t= (int)s[i]-97;
        if(arr[t]==0){
            arr[t]=1;
        }
    }
    int ans=0;

    for(int i=0;i<=25;i++){
        ans+=arr[i];
    }
    if(ans==26){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}
