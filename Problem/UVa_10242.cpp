#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    cin.sync_with_stdio(0);
    cin.tie(0);
    double x1,y1,x2,y2,x3,y3,x4,y4;
    while(cin>>x1>>y1>>x2>>y2>>x3>>y3>>x4>>y4){
        double v1=x2-x1;
        double v2=y2-y1;
        if(x3==x2&&y3==y2){
            double ans_x=x4-v1;
            double ans_y=y4-v2;
            cout<<fixed<<setprecision(3)<<ans_x<<" "<<ans_y<<"\n";
        }
        else if(x3==x1&&y3==y1){
            double ans_x=x4+v1;
            double ans_y=y4+v2;
            cout<<fixed<<setprecision(3)<<ans_x<<" "<<ans_y<<"\n";
        }
        else if(x4==x2&&y4==y2){
            double ans_x=x3-v1;
            double ans_y=y3-v2;
            cout<<fixed<<setprecision(3)<<ans_x<<" "<<ans_y<<"\n";
        }
        else{
            double ans_x=x3+v1;
            double ans_y=y3+v2;
            cout<<fixed<<setprecision(3)<<ans_x<<" "<<ans_y<<"\n";
        }
    }
}