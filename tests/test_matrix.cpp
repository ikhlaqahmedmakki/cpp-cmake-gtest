#include <gtest/gtest.h>
#include "matrix.h"

// 1. Test Construction and Dimensions
TEST(MatrixTest, ConstructionAndDimensions) {
    Matrix m(2, 3);
    EXPECT_EQ(m.rows(), 2);
    EXPECT_EQ(m.cols(), 3);
    EXPECT_EQ(m.get(0, 0), 0.0);
}

// 2. Test Initialized Value Construction
TEST(MatrixTest, InitializedValueConstruction) {
    Matrix m(2, 2, 5.5);
    EXPECT_EQ(m.get(0, 1), 5.5);
    EXPECT_EQ(m.get(1, 1), 5.5);
}

// 3. Test Vector Initialization and Get/Set
TEST(MatrixTest, VectorInitializationAndSet) {
    Matrix m({
        {1.0, 2.0},
        {3.0, 4.0}
    });
    EXPECT_EQ(m.rows(), 2);
    EXPECT_EQ(m.cols(), 2);
    EXPECT_EQ(m.get(1, 0), 3.0);

    m.set(1, 0, 9.9);
    EXPECT_EQ(m.get(1, 0), 9.9);
}

// 4. Test Matrix Addition
TEST(MatrixTest, Addition) {
    Matrix m1({{1, 2}, {3, 4}});
    Matrix m2({{5, 6}, {7, 8}});
    Matrix expected({{6, 8}, {10, 12}});

    Matrix result = m1.add(m2);
    EXPECT_EQ(result, expected);
}

// 5. Test Matrix Multiplication
TEST(MatrixTest, Multiplication) {
    Matrix m1({{1, 2}, {3, 4}});
    Matrix m2({{2, 0}, {1, 2}});
    Matrix expected({{4, 4}, {10, 8}});

    Matrix result = m1.multiply(m2);
    EXPECT_EQ(result, expected);
}

// 6. Test Matrix Transposition
TEST(MatrixTest, Transpose) {
    Matrix m1({{1, 2, 3}, {4, 5, 6}});
    Matrix expected({{1, 4}, {2, 5}, {3, 6}});

    Matrix result = m1.transpose();
    EXPECT_EQ(result.rows(), 3);
    EXPECT_EQ(result.cols(), 2);
    EXPECT_EQ(result, expected);
}

// 7. Test Equality Operator
TEST(MatrixTest, EqualityOperator) {
    Matrix m1({{1, 2}, {3, 4}});
    Matrix m2({{1, 2}, {3, 4}});
    Matrix m3({{1, 2}, {3, 5}});

    EXPECT_TRUE(m1 == m2);
    EXPECT_FALSE(m1 == m3);
}

// 8. Test Invalid Dimensions Exception
TEST(MatrixTest, InvalidDimensionsException) {
    EXPECT_THROW(Matrix(0, 5), std::invalid_argument);
    EXPECT_THROW(Matrix(3, 0), std::invalid_argument);
}

// 9. Test Out of Range Exception
TEST(MatrixTest, OutOfRangeException) {
    Matrix m(2, 2);
    EXPECT_THROW(m.get(2, 0), std::out_of_range);
    EXPECT_THROW(m.set(0, 2, 1.0), std::out_of_range);
}

// 10. Test Mismatched Addition/Multiplication Exception
TEST(MatrixTest, MismatchedDimensionsException) {
    Matrix m1(2, 2);
    Matrix m2(3, 3);
    EXPECT_THROW(m1.add(m2), std::invalid_argument);
    EXPECT_THROW(m1.multiply(m2), std::invalid_argument);
}
