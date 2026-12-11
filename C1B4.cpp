#include <iostream>
using namespace std;
int main(){
    //Input: 88.67; 0.0675; 0.2;
    //Output: Chi phí bữa ăn - mealCost; Tiền thuế - taxAmount; Tiền tip - tipAmount; Tổng hóa đơn - totalBill
    //Process:
    //B1: Khai báo 6 biến
    double mealCost, percentTax, percentTip, taxAmount, tipAmount, totalBill;
    //B2: Gán giá trị
    mealCost = 88.67;
    percentTax = 0.0675;
    percentTip = 0.2;
    //B3: Tính tiền thuế
    taxAmount = mealCost * percentTax;
    //B4: Tính tiền tip (20% của tổng tiền sau khi cộng thuế)
    tipAmount = (mealCost + taxAmount) * percentTip;
    //B5: Tính tổng hóa đơn
    totalBill = mealCost + taxAmount + tipAmount;
    //B6: In ra kết quả
    cout << "Meal Cost: $" << mealCost << endl;
    cout << "Tax Amount: $" << taxAmount << endl;
    cout << "Tip Amount: $" << tipAmount << endl;
    cout << "Total Bill: $" << totalBill << endl;
    return 0;
}
