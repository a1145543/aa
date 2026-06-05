#include<iostream>
#include<string>
#include<map>
using namespace std;
int main() {
	int n;
	map<string, int>list;
	cin >> n;
	string a;
        getline(cin,a);
	while (n--) {
		string country, s;
		cin >> country;
		list[country]++;
		getline(cin, s);
	}
	for (auto item : list) {
		cout << item.first << " " << item.second << endl;
	}
}