#include "Matrix.h"
#include <iostream>

int main() {
    Matrix<int, 2, 2> A{1,2,3,4};
    Matrix<int, 2, 2> B{5,6,7,8};
    auto C = A + B;
    std::cout << "A + B =\n" << C << std::endl;

    Matrix<double, 3, 3> D{1.1,2.2,3.3,4.4,5.5,6.6,7.7,8.8,9.9};
    Matrix<double, 3, 3> E{9.9,8.8,7.7,6.6,5.5,4.4,3.3,2.2,1.1};
    auto F = D * E;
    std::cout << "D * E =\n" << F << std::endl;

    return 0;
}
