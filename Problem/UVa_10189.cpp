#include<iostream>
using namespace std;
int main(){
    int Case=1;
    bool blank=false;
    int a,b;
    while(cin>>a>>b){
        if(a==0&&b==0){
            break;
        }
        if(blank){
            cout<<"\n";
        }
        blank=true;
        char field[105][105];
        for(int i=0;i<a;i++){
            cin>>field[i];
        }
        cout<<"Field #"<<Case++<<":\n";
        int dx[8]={-1,-1,-1,0,0,1,1,1};
        int dy[8]={-1,0,1,-1,1,-1,0,1};
        for(int i=0;i<a;i++){
            for(int j=0;j<b;j++){
                if(field[i][j]=='*'){
                    cout<<"*";
                }
                else{
                    int bomb=0;
                    for(int k=0;k<8;k++){
                        int ni=i+dx[k];
                        int nj=j+dy[k];
                        if(ni>=0&&ni<a&&nj>=0&&nj<b){
                            if(field[ni][nj]=='*'){
                                bomb++;
                            }
                        }
                    }
                    cout<<bomb;
                }
            }
            cout<<"\n";
        }
    }
}