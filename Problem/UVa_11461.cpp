#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    while(cin>>a>>b&&a!=0&&b!=0){
        int count=0;
        for(int i=a;i<=b;i++){
            for(int j=1;j*j<=i;j++){
                if(j*j==i){
                    count++;
                    break;
                }
            }
        }
        cout<<count<<endl;
    }
}