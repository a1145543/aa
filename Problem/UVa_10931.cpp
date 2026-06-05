#include<bits/stdc++.h>
using namespace std;
string tobinary(int n){
    string s;
    while(n>=1){
        if(n%2==0){
            s+="0";
            n/=2;
        }
        else{
            s+='1';
            n/=2;
        }
    }
    reverse(s.begin(),s.end());
    return s;
}
int main(){
    cin.sync_with_stdio(0);
    cin.tie(0);
    int n;
    while(cin>>n&&n!=0){
        string s=tobinary(n);
        int ans = 0;
        for(char k:s){
            if(k=='1'){
                ans++;
            }
        }
        cout<<"The parity of "<<s<<" is "<<ans<<" (mod 2)."<<endl;
    }
}