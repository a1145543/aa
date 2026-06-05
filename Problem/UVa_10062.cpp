#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;
struct freq{
    int ascii;
    int count;
};
bool cmp(freq a,freq b){
    if(a.count!=b.count){
        return a.count<b.count;
    }
    return a.ascii>b.ascii;
}
int main(){
    string s;
    bool blank=false;
    while(getline(cin,s)){
        if(blank){
            cout<<"\n";
        }
        blank=true;
        vector<int>frequen(128,0);
        for(char c:s){
            if(c>=32&&c<128){
                frequen[c]++;
            }
        }
        vector<freq>result;
        for(int i=32;i<128;i++){
            if(frequen[i]>0){
                result.push_back({i,frequen[i]});
            }
        }
        sort(result.begin(),result.end(),cmp);
        for(auto i:result){
            cout<<i.ascii<<" "<<i.count<<"\n";
        }
    }
}