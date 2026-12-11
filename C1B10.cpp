#include <iostream>
using namespace std;
int main(){
    //Input: 15; 375;
    //Output: Số dặm trên mỗi gallon - milesPerGallon
    //Process:
    //B1: Khai báo 3 biến
    double gallons, miles, milesPerGallon;
    //B2: Gán giá trị
    gallons = 15;
    miles = 375;
    //B3: Tính số dặm trên mỗi gallon
    milesPerGallon = miles / gallons;
    //B4: In ra kết quả
    cout << "Miles per gallon: " << milesPerGallon << endl;
    return 0;
}
