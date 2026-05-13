#include <iostream>
#include <cstdlib>
#include "Matrix.h"

void Matrix::AllocSpace() {
    array = new int*[rows];
    for (int i = 0; i < rows; i++) {
        array[i] = new int[columns];
    }
}

Matrix::Matrix() {
        rows = 2;
        columns = 2;
        array = new int* [2];
		array[0] = new int[2];
        array[1] = new int[2];
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < columns; ++j) {
                array[i][j] = 0;
            }
        }
    }
Matrix::Matrix(int i, int j) {
        rows = i;
        columns = j;
        array = new int* [rows];
	    for (int i = 0; i < rows; ++i)
	    {
		    array[i] = new int[columns];
	    }
        
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < columns; ++j) {
                array[i][j] = rand() % 101;
            }
        }
    }
Matrix::~Matrix() {
        for (int i = 0; i < rows; i++) {
		    delete[] array[i];
	    }
	    delete[] array;
    }
Matrix::Matrix(const Matrix& other) : rows(other.rows), columns(other.columns) {
    AllocSpace();   
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < columns; j++)
            array[i][j] = other.array[i][j];
}

Matrix Matrix::operator+(const Matrix& other) const {
        if (rows != other.rows || columns != other.columns) {
            std::cout << "Matrices cannot be added!" << std::endl;
            throw Matrix();
            return *this;
        }
        else {
            Matrix result(rows, columns);
            for (int i = 0; i < rows; i++) 
            {
                for (int j = 0; j < columns; j++) 
                {
                    result.array[i][j] = array[i][j] + other.array[i][j];
                }
            }
            return result;
        }
    }
Matrix Matrix::operator-(const Matrix& other) const {
        if (rows != other.rows || columns != other.columns) {
            std::cout << "Matrices cannot be subtracted!" << std::endl;
            throw Matrix();
            return *this;;
        }
        else {
            Matrix result(rows, columns);
            for (int i = 0; i < rows; i++) 
            {
                for (int j = 0; j < columns; j++) 
                {
                    result.array[i][j] = array[i][j] - other.array[i][j];
                }
            }
            return result;
        }
    }
Matrix Matrix::operator*(const int num) const {
        Matrix result(rows, columns);
        for (int i = 0; i < rows; i++) 
        {
            for (int j = 0; j < columns; j++) 
            {
                result.array[i][j] = array[i][j] * num;
            }
        }
        return result;
    }
Matrix Matrix::operator*(const Matrix& other) const {
        if (columns != other.rows) {
            std::cout << "Matrices cannot be multiplied!" << std::endl;
            throw Matrix();
            return *this;;
        }
        else {
            Matrix result(rows, other.columns);
            
            for (int i = 0; i < rows; i++) {
                for (int j = 0; j < other.columns; j++) {
                    result.array[i][j] = 0;
                    for (int k = 0; k < other.rows; k++) {
                        result.array[i][j] += array[i][k] * other.array[k][j];
                    }
                }
            }

            return result;
        }
    }
Matrix& Matrix::operator=(const Matrix& other) {
        if (this == &other) {
            return *this;
        }
        if ((rows != other.rows) || (columns != other.columns)) {
            for (int i = 0; i < rows; ++i) {
                delete[] array[i];
            }

            array = new int* [other.rows];
            for (int i = 0; i < other.rows; i++) {
                array[i] = new int[other.columns];
            }
        }
        
        rows = other.rows;
        columns = other.columns;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < columns; j++) {
                array[i][j] = other.array[i][j];
            }
        }

        return *this;
    }
bool Matrix::operator==(const Matrix& other) const {
        if (rows != other.rows || columns != other.columns) {
            return false;
        }
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < columns; j++) {
                if (array[i][j] != other.array[i][j]) {
                    return false;
                }
            }
        }
        return true;
    }

int Matrix::MaxValue() {
        int max = INT_MIN;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < columns; j++) {
                if (array[i][j] > max) {
                    max = array[i][j];
                }
            }
        }
        return max;
    }

std::ostream& operator<<(std::ostream& os, const Matrix& other) {
    for (int i = 0; i < other.rows; i++) {
        for (int j = 0; j < other.columns; j++) {
            os << other.array[i][j] << " ";
        } 
        os << std::endl;
    }
    return os;
}
std::istream& operator>>(std::istream& in, Matrix& other) {
    for (int i = 0; i < other.rows; i++) {
        for (int j = 0; j < other.columns; j++) {
            in >> other.array[i][j];
        }
    }
    return in;
}