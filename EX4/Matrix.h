#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <array>

template<typename T, std::size_t N, std::size_t M>
class Matrix {
private:
    T data[N][M]{};
public:
    Matrix() = default;

    Matrix(std::initializer_list<T> list) {
        std::size_t i = 0;
        for (auto it = list.begin(); it != list.end() && i < N*M; ++it, ++i) {
            data[i / M][i % M] = *it;
        }
    }

    T& at(std::size_t i, std::size_t j) {
        return data[i][j];
    }

    const T& at(std::size_t i, std::size_t j) const {
        return data[i][j];
    }

    Matrix<T, N, M> operator+(const Matrix<T, N, M>& other) const {
        Matrix<T, N, M> result;
        for (std::size_t i=0; i<N; ++i)
            for (std::size_t j=0; j<M; ++j)
                result.data[i][j] = data[i][j] + other.data[i][j];
        return result;
    }

    template<std::size_t P>
    Matrix<T, N, P> operator*(const Matrix<T, M, P>& other) const {
        Matrix<T, N, P> result;
        for (std::size_t i=0; i<N; ++i)
            for (std::size_t j=0; j<P; ++j)
                for (std::size_t k=0; k<M; ++k)
                    result.at(i,j) += data[i][k] * other.at(k,j);
        return result;
    }

    friend std::ostream& operator<<(std::ostream& os, const Matrix<T, N, M>& mat) {
        for (std::size_t i=0; i<N; ++i) {
            for (std::size_t j=0; j<M; ++j)
                os << mat.data[i][j] << " ";
            os << "\n";
        }
        return os;
    }
};

#endif
