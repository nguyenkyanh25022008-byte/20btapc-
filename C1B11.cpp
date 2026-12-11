#include <iostream>
using namespace std;
int main(){
    //Input: 20; 23.5; 28.9;
    //Output: Quãng đường đi trong thành phố - townDistance; Quãng đường đi trên đường cao tốc - highwayDistance
    //Process:
    //B1: Khai báo 5 biến
    double gallons, townMpg, highwayMpg, townDistance, highwayDistance;
    //B2: Gán giá trị
    gallons = 20;
    townMpg = 23.5;
    highwayMpg = 28.9;
    //B3: Tính quãng đường đi trong thành phố
    townDistance = gallons * townMpg;
    //B4: Tính quãng đường đi trên đường cao tốc
    highwayDistance = gallons * highwayMpg;
    //B5: In ra kết quả
    cout << "Town Distance: " << townDistance << " miles" << endl;
    cout << "Highway Distance: " << highwayDistance << " miles" << endl;
    return 0;
}