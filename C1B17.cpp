#include <iostream>
using namespace std;
int main(){
    //Input: 750; 35.00; 0.02;
    //Output: Tiền cổ phiếu - stockCost; Tiền hoa hồng - commission; Tổng tiền thanh toán - totalPaid
    //Process:
    //B1: Khai báo 6 biến
    int shares;
    double pricePerShare, percentCommission, stockCost, commission, totalPaid;
    //B2: Gán giá trị
    shares = 750;
    pricePerShare = 35.00;
    percentCommission = 0.02;
    //B3: Tính số tiền thanh toán cho cổ phiếu (không có hoa hồng)
    stockCost = shares * pricePerShare;
    //B4: Tính số tiền hoa hồng
    commission = stockCost * percentCommission;
    //B5: Tính tổng số tiền đã thanh toán
    totalPaid = stockCost + commission;
    //B6: In ra kết quả
    cout << "Stock Cost: $" << stockCost << endl;
    cout << "Commission: $" << commission << endl;
    cout << "Total Paid: $" << totalPaid << endl;
    return 0;
}