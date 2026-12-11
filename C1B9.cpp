#include <iostream>
using namespace std;
int main(){
    //Input: char; int; float; double;
    //Output: Kích thước (byte) của 4 kiểu dữ liệu - sizeChar, sizeInt, sizeFloat, sizeDouble
    //Process:
    //B1: Khai báo 4 biến lưu kích thước
    int sizeChar, sizeInt, sizeFloat, sizeDouble;
    //B2: Xác định kích thước từng kiểu dữ liệu bằng hàm sizeof()
    sizeChar = sizeof(char);
    sizeInt = sizeof(int);
    sizeFloat = sizeof(float);
    sizeDouble = sizeof(double);
    //B3: In ra kết quả
    cout << "Size of char: " << sizeChar << " byte(s)" << endl;
    cout << "Size of int: " << sizeInt << " byte(s)" << endl;
    cout << "Size of float: " << sizeFloat << " byte(s)" << endl;
    cout << "Size of double: " << sizeDouble << " byte(s)" << endl;
    return 0;
}