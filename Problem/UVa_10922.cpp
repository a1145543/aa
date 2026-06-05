#include<iostream>
#include<string>
using namespace std;
int digit_sum(string s){
    int sum=0;
    for(char c:s){
        sum+=(c-'0');
    }
    return sum;
}
int main(){
    string s;
    while(cin>>s&&s!="0"){
        int current_sum=digit_sum(s);
        if(current_sum%9!=0){
            cout<<s<<" is not a multiple of 9.\n";
        }
        else{
            int degree=1;
            while(current_sum>10){
                string next_s=to_string(current_sum);
                current_sum=digit_sum(next_s);
                degree++;
            }
            cout<<s<<" is a multiple of 9 and has 9-degree "<<degree<<".\n";
        }
    }
}