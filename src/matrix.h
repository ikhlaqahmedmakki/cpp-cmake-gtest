#ifndef MATRIX_H
#define MATRIX_H

#include <vector>
#include <stdexcept>

class Matrix {
public:
    Matrix(size_t rows, size_t cols);
    Matrix(size_t rows, size_t cols, double initial_val);
    Matrix(const std::vector<std::vector<double>>& data);

    size_t rows() const;
    size_t cols() const;

    double get(size_t r, size_t c) const;
    void set(size_t r, size_t c, double val);

    Matrix add(const Matrix& other) const;
    Matrix multiply(const Matrix& other) const;
    Matrix transpose() const;

    bool operator==(const Matrix& other) const;

private:
    size_t r_count;
    size_t c_count;
    std::vector<std::vector<double>> data;
};

#endif // MATRIX_H
