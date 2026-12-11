#include <iostream>
using namespace std;
int main(){
    //Input: 0.58; 8.6
    //Output: doanh thu phòng sale The East Coast - eastCoastSale
    //Process:
    //B1: Khai báo 3 biến
    double percentSale, totalSale, eastCoastSale;
    //B2 Gán giá trị
    percentSale = 0.58;
    totalSale = 8.6;
    //B3 Tính doanh thu phòng sale The East Coast
    eastCoastSale = totalSale * percentSale;
    //B4 In ra kết quả
    cout<< "East Coast Sale: " << eastCoastSale << " million usd";
    return 0;
}