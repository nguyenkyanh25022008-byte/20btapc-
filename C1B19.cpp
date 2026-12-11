#include <iostream>
using namespace std;
int main(){
    //Input: 85; 88; 106; 0.02;
    //Output: Nhiệt độ trung bình mới của New York City, Denver, Phoenix - newNycTemp, newDenverTemp, newPhoenixTemp
    //Process:
    //B1: Khai báo 7 biến
    double nycTemp, denverTemp, phoenixTemp, percentIncrease, newNycTemp, newDenverTemp, newPhoenixTemp;
    //B2: Gán giá trị
    nycTemp = 85;
    denverTemp = 88;
    phoenixTemp = 106;
    percentIncrease = 0.02;
    //B3: Tính nhiệt độ mới của New York City
    newNycTemp = nycTemp + (nycTemp * percentIncrease);
    //B4: Tính nhiệt độ mới của Denver
    newDenverTemp = denverTemp + (denverTemp * percentIncrease);
    //B5: Tính nhiệt độ mới của Phoenix
    newPhoenixTemp = phoenixTemp + (phoenixTemp * percentIncrease);
    //B6: In ra kết quả
    cout << "New York City: " << newNycTemp << " do F" << endl;
    cout << "Denver: " << newDenverTemp << " do F" << endl;
    cout << "Phoenix: " << newPhoenixTemp << " do F" << endl;
    return 0;
}