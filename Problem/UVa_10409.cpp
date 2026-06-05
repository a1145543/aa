#include <iostream>
#include <string>

using namespace std;

int main() {
    int n;
    // 當輸入 n = 0 時結束程式
    while (cin >> n && n != 0) {
        // 初始化骰子的狀態
        int top = 1, bottom = 6;
        int north = 2, south = 5;
        int west = 3, east = 4;
        
        string command;
        for (int i = 0; i < n; i++) {
            cin >> command;
            
            int temp = top; // 用來暫存舊的 top 點數
            
            if (command == "north") {
                top = south;
                south = bottom;
                bottom = north;
                north = temp;
            } 
            else if (command == "south") {
                top = north;
                north = bottom;
                bottom = south;
                south = temp;
            } 
            else if (command == "east") {
                top = west;
                west = bottom;
                bottom = east;
                east = temp;
            } 
            else if (command == "west") {
                top = east;
                east = bottom;
                bottom = west;
                west = temp;
            }
        }
        // 輸出最後的頂面點數
        cout << top << endl;
    }
    return 0;
}