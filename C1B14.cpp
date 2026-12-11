#include <iostream>
#include <string>
using namespace std;
int main(){
    //Input: Tên, địa chỉ, số điện thoại, chuyên ngành
    //Output: Hiển thị 4 thông tin cá nhân trên 4 dòng bằng 1 lệnh cout
    //Process:
    //B1: Khai báo 4 biến
    string name, address, phoneNumber, major;
    //B2: Gán giá trị
    name = "Loc Hoang Minh Hieu";
    address = "Thanh Xuan, Ha Noi, 100000";
    phoneNumber = "0866661234";
    major = "Cong nghe thong tin";
    //B3: In ra kết quả bằng duy nhất một câu lệnh cout
    cout << "Name: " << name << "\n"
         << "Address: " << address << "\n"
         << "Phone Number: " << phoneNumber << "\n"
         << "Major: " << major << endl;
    return 0;
}