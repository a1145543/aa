#include<bits/stdc++.h>
using namespace std;
int m;
bool cmd(int a,int b){
    int mod_a=a%m;
    int mod_b=b%m;
    if(mod_a!=mod_b){
        return mod_a < mod_b;
    }
    bool isodd_a=a%2!=0;
    bool isodd_b=b%2!=0;
    if(isodd_a!=isodd_b){
        return isodd_a;
    }
    if(isodd_a){
        return a>b;
    }
    else{
        return a<b;
    }
}
int main(){
    int n;
    while(cin>>n>>m){
        if(n==0&&m==0){
            cout<<0<<" "<<0<<endl;
            break;
        }
        cout<<n<<" "<<m<<endl;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end(),cmd);
        for(int i=0;i<n;i++){
            cout<<v[i]<<endl;
        }
    }
}