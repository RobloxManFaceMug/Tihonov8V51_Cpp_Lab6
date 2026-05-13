#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <cstdlib>

class Matrix {
    protected:
    int** array;
    int rows;
    int columns;
    void AllocSpace();
    public:
    Matrix();
    Matrix(int rows, int columns);
    ~Matrix();
    Matrix(const Matrix& other);
    Matrix operator+(const Matrix& other) const;
    Matrix operator-(const Matrix& other) const;
    Matrix operator*(const int num) const;
    Matrix operator*(const Matrix& other) const;
    Matrix& operator=(const Matrix& other);
    bool operator==(const Matrix& other) const;
    int MaxValue();
    friend std::ostream& operator<<(std::ostream& os, const Matrix& other);
    friend std::istream& operator>>(std::istream& in, Matrix& other);
};

#endif