#include <iostream>
using namespace std;
int main(){
    //Input: 28; 32; 37; 24; 33;
    //Output: Giá trị trung bình - average
    //Process:
    //B1: Khai báo 7 biến
    double num1, num2, num3, num4, num5, sum, average;
    //B2: Gán giá trị
    num1 = 28;
    num2 = 32;
    num3 = 37;
    num4 = 24;
    num5 = 33;
    //B3: Tính tổng của năm biến
    sum = num1 + num2 + num3 + num4 + num5;
    //B4: Tính giá trị trung bình
    average = sum / 5;
    //B5: In ra kết quả
    cout << "Average: " << average;
    return 0;
}
