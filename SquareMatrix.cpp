#include <iostream>
#include "Matrix.h"
#include"SquareMatrix.h"

SquareMatrix::SquareMatrix(int size):Matrix(size, size) {}
SquareMatrix::SquareMatrix(const Matrix& m) : Matrix(m) {}

int SquareMatrix::Determinant() const {
    if (rows == 1)
        return array[0][0];
    else if (rows == 2)
        return ((array[0][0] * array[1][1]) - (array[0][1] * array[1][0]));
    else {
        int det = 0;
        for (int k = 0; k < columns; k++) 
        {
            SquareMatrix Minor(rows - 1);
            for (int i = 1; i < rows; i++) {
                int t = 0; 
                for (int j = 0; j < columns; ++j) {
                    if (j == k) { 
                        continue;
                    }
                    Minor.array[i - 1][t] = array[i][j];
                    t++;
                }
            }

            long long sign = (k % 2 == 0) ? 1 : -1; 
            det += sign * array[0][k] * Minor.Determinant(); 
        }
        return det;
    }    
};
bool SquareMatrix::Symmetry() const{
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns/2; j++) {
            if (array[i][j] != array[i][columns-j]) {
                return false;
            }
        }
    }
    return true;
};
SquareMatrix SquareMatrix::Powers(int n) const{
    if (n == 1)
        return *this;

    SquareMatrix AnotherOne = Powers(n/2);
    SquareMatrix Result = AnotherOne * AnotherOne;

    if (n & 1 != 0) {
        Result = SquareMatrix(Result * (*this));
    }
    
    return Result;
};