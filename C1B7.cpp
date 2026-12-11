#include <iostream>
using namespace std;
int main(){
    //Input: 1.5; 5; 7; 10;
    //Output: Mức nước biển tăng sau 5, 7, 10 năm - rise5Years, rise7Years, rise10Years
    //Process:
    //B1: Khai báo 4 biến
    double risePerYear, rise5Years, rise7Years, rise10Years;
    //B2: Gán giá trị
    risePerYear = 1.5;
    //B3: Tính mức nước biển tăng sau 5 năm
    rise5Years = risePerYear * 5;
    //B4: Tính mức nước biển tăng sau 7 năm
    rise7Years = risePerYear * 7;
    //B5: Tính mức nước biển tăng sau 10 năm
    rise10Years = risePerYear * 10;
    //B6: In ra kết quả
    cout << "After 5 years: " << rise5Years << " mm" << endl;
    cout << "After 7 years: " << rise7Years << " mm" << endl;
    cout << "After 10 years: " << rise10Years << " mm" << endl;
    return 0;
}
