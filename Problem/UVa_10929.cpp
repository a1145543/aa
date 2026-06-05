#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
void is11(string s){
    string ori_s=s;
    reverse(s.begin(),s.end());
    int odd=0;
    int even=0;
    for(int i=0;i<s.size();i++){
        if(i%2==1){
            odd+=(s[i]-'0');
        }
        else{
            even+=(s[i]-'0');
        }
    }
    if((odd-even)==0||(odd-even)%11==0){
        cout<<ori_s<<" is a multiple of 11.\n";
    }
    else{
        cout<<ori_s<<" is not a multiple of 11.\n";
    }
}
int main(){
    string s;
    while(cin>>s&&s!="0"){
        is11(s);
    }
}