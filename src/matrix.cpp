#include "matrix.h"

Matrix::Matrix(size_t rows, size_t cols) : r_count(rows), c_count(cols), data(rows, std::vector<double>(cols, 0.0)) {
    if (rows == 0 || cols == 0) {
        throw std::invalid_argument("Matrix dimensions must be greater than zero.");
    }
}

Matrix::Matrix(size_t rows, size_t cols, double initial_val) : r_count(rows), c_count(cols), data(rows, std::vector<double>(cols, initial_val)) {
    if (rows == 0 || cols == 0) {
        throw std::invalid_argument("Matrix dimensions must be greater than zero.");
    }
}

Matrix::Matrix(const std::vector<std::vector<double>>& input_data) : data(input_data) {
    if (input_data.empty() || input_data[0].empty()) {
        throw std::invalid_argument("Matrix input data cannot be empty.");
    }
    r_count = input_data.size();
    c_count = input_data[0].size();
    for (size_t i = 1; i < r_count; ++i) {
        if (input_data[i].size() != c_count) {
            throw std::invalid_argument("All rows must have the same number of columns.");
        }
    }
}

size_t Matrix::rows() const { return r_count; }
size_t Matrix::cols() const { return c_count; }

double Matrix::get(size_t r, size_t c) const {
    if (r >= r_count || c >= c_count) {
        throw std::out_of_range("Matrix index out of range.");
    }
    return data[r][c];
}

void Matrix::set(size_t r, size_t c, double val) {
    if (r >= r_count || c >= c_count) {
        throw std::out_of_range("Matrix index out of range.");
    }
    data[r][c] = val;
}

Matrix Matrix::add(const Matrix& other) const {
    if (r_count != other.r_count || c_count != other.c_count) {
        throw std::invalid_argument("Matrix dimensions must match for addition.");
    }
    Matrix result(r_count, c_count);
    for (size_t i = 0; i < r_count; ++i) {
        for (size_t j = 0; j < c_count; ++j) {
            result.data[i][j] = data[i][j] + other.data[i][j];
        }
    }
    return result;
}

Matrix Matrix::multiply(const Matrix& other) const {
    if (c_count != other.r_count) {
        throw std::invalid_argument("Invalid dimensions for matrix multiplication.");
    }
    Matrix result(r_count, other.c_count, 0.0);
    for (size_t i = 0; i < r_count; ++i) {
        for (size_t j = 0; j < other.c_count; ++j) {
            double sum = 0.0;
            for (size_t k = 0; k < c_count; ++k) {
                sum += data[i][k] * other.data[k][j];
            }
            result.data[i][j] = sum;
        }
    }
    return result;
}

Matrix Matrix::transpose() const {
    Matrix result(c_count, r_count);
    for (size_t i = 0; i < r_count; ++i) {
        for (size_t j = 0; j < c_count; ++j) {
            result.data[j][i] = data[i][j];
        }
    }
    return result;
}

bool Matrix::operator==(const Matrix& other) const {
    if (r_count != other.r_count || c_count != other.c_count) {
        return false;
    }
    return data == other.data;
}
