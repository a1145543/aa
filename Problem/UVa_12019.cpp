#include <iostream>
#include<string>
using namespace std;
//1/1 6
int main(){
    string weekday[7]={"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
    int month[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    int n;
    cin>>n;
    while(n--){
        int m,d;
        cin>>m>>d;
        int daypassed=0;
        for(int j=1;j<m;j++){
            daypassed+=month[j];
        }
        daypassed+=(d-1);
        int day=(daypassed+6)%7;
        cout<<weekday[day]<<"\n";
    }
}