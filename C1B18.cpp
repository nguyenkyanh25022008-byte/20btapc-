#include <iostream>
using namespace std;
int main(){
    //Input: 16500; 0.15; 0.58;
    //Output: Số khách mua nước tăng lực - energyDrinkCustomers; Số khách thích vị cam - citrusCustomers
    //Process:
    //B1: Khai báo 5 biến
    int totalCustomers;
    double percentEnergyDrink, percentCitrus, energyDrinkCustomers, citrusCustomers;
    //B2: Gán giá trị
    totalCustomers = 16500;
    percentEnergyDrink = 0.15;
    percentCitrus = 0.58;
    //B3: Tính số lượng khách hàng mua nước tăng lực mỗi tuần
    energyDrinkCustomers = totalCustomers * percentEnergyDrink;
    //B4: Tính số lượng khách hàng thích nước tăng lực vị cam
    citrusCustomers = energyDrinkCustomers * percentCitrus;
    //B5: In ra kết quả
    cout << "Energy Drink Customers: " << energyDrinkCustomers << endl;
    cout << "Citrus Flavored Customers: " << citrusCustomers << endl;
    return 0;
}
