#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
void bangla(long long n){
    if(n>=10000000){
        bangla(n/10000000);
        cout<<" kuti";
        n%=10000000;
    }
    if(n>=100000){
        cout << " " << n / 100000 << " lakh";
        n %= 100000;
    }
    if(n>=1000){
        cout<<" "<<n/1000<<" hajar";
        n%=1000;
    }
    if(n>=100){
        cout<<" "<<n/100<<" shata";
        n%=100;
    }
    if(n>0){
        cout<<" "<<n;
    }
}
int main(){
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long n;
    int Case=1;
    while(cin>>n){
        cout<<setw(4)<<Case++<<".";
        if(n==0){
            cout<<" 0\n";
        }
        else{
            bangla(n);
            cout<<"\n";
        }
    }
}