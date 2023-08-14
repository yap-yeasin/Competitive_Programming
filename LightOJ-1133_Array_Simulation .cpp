#include<bits/stdc++.h>
using namespace std;
// #define ll long long 

int main()
{
    int t;
    cin >>t;
    int c=1;
    while(t){
        int n,m;
        cin>>n>>m;
        vector<int> arr;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            arr.push_back(x);
        }
        // cout<<endl;

        while (m)
        {   
            char ch;
            cin>>ch;
            if(ch=='S'){
                int d;
                cin>>d;
                for(int i=0;i<n;i++){
                    arr[i]=arr[i]+d;
                }
            }
            else if(ch=='M'){
                int d;
                cin>>d;
                for(int i=0;i<n;i++){
                    arr[i]=arr[i]*d;
                }
            }
            else if(ch=='D'){
                int k;
                cin>>k;
                for(int i=0;i<n;i++){
                    arr[i]=arr[i]/k;
                }
            }
            else if(ch=='P'){
                int y,z;
                cin>>y>>z;
                int t=arr[y];
                arr[y]=arr[z];
                arr[z]=t;
            }
            else if(ch=='R'){
                reverse(arr.begin(), arr.end());
            }
            m--;
        }
        cout<<"Case "<<c<<":"<<endl;
        c++;
        for(int i=0;i<n;i++){
            cout<<arr[i];
            if(i<n-1){
                cout<<" ";
            }
        }
        cout<<endl;
        t--;
    }
    return 0;
}