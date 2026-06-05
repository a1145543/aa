#include<iostream>
#include<string>
using namespace std;
bool dropoff[55][55]={false};//紀錄會掉下去的(x,y)
int main(){
    cin.sync_with_stdio(0);
    cin.tie(0);
    int x,y;//矩形大小
    cin>>x>>y;
    int ini_x,ini_y;
    char ori;
    string command;
    while(cin>>ini_x>>ini_y>>ori>>command){
        bool check=true;
        for(char c:command){
            if(c=='L'){
                if(ori=='E'){ori='N';}
                else if(ori=='S'){ori='E';}
                else if(ori=='W'){ori='S';}
                else{ori='W';}
            }
            if(c=='R'){
                if(ori=='E'){ori='S';}
                else if(ori=='S'){ori='W';}
                else if(ori=='W'){ori='N';}
                else{ori='E';}
            }
            if(c=='F'){
                int next_x=ini_x;
                int next_y=ini_y;
                if(ori=='E'){next_x++;}
                else if(ori=='W'){next_x--;}
                else if(ori=='N'){next_y++;}
                else{next_y--;}
                
                if(next_x<0||next_x>x||next_y<0||next_y>y){
                    if(dropoff[ini_x][ini_y]==true){
                        continue;
                    }
                    else{
                        dropoff[ini_x][ini_y]=true;
                        cout<<ini_x<<" "<<ini_y<<" "<<ori<<" LOST\n";
                        check=false;
                        break;
                    }
                }
                else{
                    ini_x=next_x;
                    ini_y=next_y;
                }
            }
        }
        if(check){
            cout<<ini_x<<" "<<ini_y<<" "<<ori<<"\n";
        }
    }
} 
