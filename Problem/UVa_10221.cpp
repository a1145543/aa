#include<bits/stdc++.h>
#include<cmath>
using namespace std;
//s半徑 a角度
int main(){
    cin.sync_with_stdio(0);
    cin.tie(0);
    double pi=acos(-1.0);
    double s,a;
    string command;
    while(cin>>s>>a>>command){
        if(command=="deg"){
            while(a>180){
                a=abs(360-a);
            }
        }
        else{
            a=(a/60);
        }
        double arc_d=(6440+s)*2*a/360*pi; 
        double ch_d=sin(a/2.0*pi/180)*(6440+s)*2.0;
        cout<<fixed<<setprecision(6)<<arc_d<<" "<<fixed<<setprecision(6)<<ch_d<<"\n";
    }
}