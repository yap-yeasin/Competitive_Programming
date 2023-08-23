class Solution {
public:
    bool isPalindrome(string s) {
        string t,tp;
        for(int i=0;i<s.size();i++){
            if(s[i]>='A'&& s[i]<='Z'){
                s[i]=tolower(s[i]);
            }
            if((s[i]>='a'&& s[i]<='z')||(s[i]>='0'&& s[i]<='9')){
                t+=s[i];
            }
        }
        tp=t;reverse(t.begin(),t.end());
        // cout<<s<<endl;
        // cout<<t<<endl;
        // cout<<tp<<endl;
        return tp==t ? true : false;
    }
};
