#include<bits/stdc++.h>
using namespace std;
// #define ll long long 

int main()
{
    int t;
    cin >>t;
    int c=1;
    while(t){
        string dec,bin;
        cin>>dec>>bin;
        int ans=0,j=7;
        vector<int> arrb;
        vector<int> arrd;
        int n=bin.length(),m=dec.length();

        // for Binary
        for(int i=0;i<=n;i++){
            if(bin[i]=='.'||i==n){
                arrb.push_back(ans);
                ans=0;
                j=7;
                continue;
            }
            int t=bin[i]-'0'; // char theke int e nile ascii value dei,char->Ascii ->> -'0'>> int 
            ans+=(t*pow(2,j));
            j--;
        }
        //For decimal
        string s="";
        for(int i=0;i<=m;i++){
            if(dec[i]=='.'|| i==m ){
                arrd.push_back(stoi(s));
                s="";
                continue;
            }
            s.push_back(dec[i]); // char add to String
        }

        cout<<"Case "<<c<<": ";
        c++;        
        t--;
        int b = accumulate(arrb.begin(), arrb.end(), 0);
        int d = accumulate(arrd.begin(), arrd.end(), 0);
        if(b==d){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }

    }
    return 0;
}