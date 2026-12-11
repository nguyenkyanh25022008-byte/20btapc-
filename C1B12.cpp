#include <iostream>
using namespace std;
int main(){
    //Input: 43560; 391876;
    //Output: Số mẫu đất - numberOfAcres
    //Process:
    //B1: Khai báo 3 biến
    double sqFeetPerAcre, landArea, numberOfAcres;
    //B2: Gán giá trị
    sqFeetPerAcre = 43560;
    landArea = 391876;
    //B3: Tính số mẫu đất
    numberOfAcres = landArea / sqFeetPerAcre;
    //B4: In ra kết quả
    cout << "Number of acres: " << numberOfAcres << endl;
    return 0;
}