#include <iostream>

int main() {
    int a  =  20; 
    int b = 30;
    int c = 4;
    float output;

    output = float(a) - double(b)/c;
    std::cout << "output: " << output;
    return 0;
}
