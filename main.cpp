#include <iostream>
#include <cstdlib>
#include "Matrix.h"
#include "SquareMatrix.h"   

int main(int, char**){
    srand(time(0));

    Matrix A(2, 3);
    Matrix B(2, 3);
    Matrix C(3, 2);
    std::cin >> C;

    std::cout << "Matrix A = " << std::endl << A << std::endl << "Matrix B = " << std::endl << B << std::endl << "Matrix C = " << std::endl << C << std::endl;

    std::cout << "A + B = " << std::endl << A + B << std::endl;

    std::cout << "A - B = " << std::endl << A - B << std::endl;

    std::cout << "A * 5 = " << std::endl << A * 5 << std::endl;

    std::cout << "A * C = " << std::endl << A * C << std::endl;
    C = A;
    std::cout << "C now equals to " << std::endl << C << std::endl;
    std::cout << "Is A == B?" << std::endl;
    if (A == B) {
        std::cout << "yes" << std::endl;
    }
    else {
        std::cout << "no" << std::endl;
    }
    std::cout << "Max value in A is " << (A.MaxValue()) << std::endl;

    std::cout << "========================" << std::endl;
    
    SquareMatrix D(3);
    std::cout << "D = " << std::endl << D << std::endl;
    std::cout << "Determinant of D = " << D.Determinant() << std::endl;
    std::cout << "Is D symmerical?" << std::endl;
    if (D.Symmetry()) {
        std::cout << "yes" << std::endl;
    }
    else {
        std::cout << "no" << std::endl;
    }
    std::cout << "D^3 = " << std::endl << (D.Powers(3)) << std::endl;
}
