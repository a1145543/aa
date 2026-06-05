#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        if(n==1){
            int a;
            cin>>a;
            cout<<"Jolly"<<"\n";
            continue;
        }
        vector<int>num(n);
        vector<int>rem(n-1);
        for(int i=0;i<n;i++){
            cin>>num[i];
        }
        for(int i=0;i<n-1;i++){
            rem[i]=abs(num[i+1]-num[i]);
        }
        bool check=false;
        for(int i=1;i<n;i++){
            check=false;
            for(int j=0;j<n-1;j++){
                if(i==rem[j]){
                    check=true;
                    break;
                }
            }
            if(!check){
                break;
            }
        }
        if(check){
            cout<<"Jolly\n";
        }
        else{
            cout<<"Not jolly\n";
        }
    }
}