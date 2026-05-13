#ifndef SQUAREMATRIX_H
#define SQUAREMATRIX_H

#include <cstdlib>
#include "Matrix.h"

class SquareMatrix:public Matrix {
public:
SquareMatrix(int size);
SquareMatrix(const Matrix& m); 
int Determinant()const;
bool Symmetry() const;
SquareMatrix Powers(int n)const;
    
};

#endif