#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    string s;
    vector<string>sen;
    int maxlen=0;
    while(getline(cin,s)){
        sen.push_back(s);
        if(s.length()>maxlen){
            maxlen=s.length();
        }
    }
    for(int i=0;i<maxlen;i++){
        for(int j=sen.size()-1;j>=0;j--){
            if(i<sen[j].length()){
                cout<<sen[j][i];
            }
            else{
                cout<<" ";
            }
        }
        cout<<"\n";
    }
}