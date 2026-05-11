#include <iostream>

int Multiply(int a, int b){
    return a * b;
}
//if we dont want to return any value
void Multiply2() {
    std::cout<< 5*8 << std::endl; //log result to console
}
void Multiplyandlog(int a, int b){
    int result = Multiply(a, b);
    std::cout << result << std::endl;
}
int main() {
    int result = Multiply(5, 8);
    std::cout << result << std::endl;
    Multiply2();
    Multiplyandlog(5, 8);
    return 0;
}