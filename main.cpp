#include <iostream>
#include <cstdlib>
#include "activation.h"
#include "matrix.h"

using namespace std;

std::vector<std::vector<double>> init_matrix(size_t rows, size_t columns){
    std::vector<std::vector<double>> res;
    for(size_t i = 0; i < rows; i++){
        std::vector<double> buffer;
        for(size_t j = 0; j < columns; j++){
            int num = rand() % (5 - 0 + 1) + 0;
            buffer.push_back(static_cast<double>(num));
        }
        res.push_back(buffer);
    }
    return res;
}

void test_matrix(){
    std::vector<std::vector<double>> res = init_matrix(2,3);
    std::vector<std::vector<double>> res2 = init_matrix(3,2);
    Matrix m = Matrix(res);
    Matrix m2 = Matrix(res2);
    cout << "--m--" << endl;
    m.display();
    cout << "--m2--" << endl;
    m2.display();
    Matrix test = m.multiply(res2);
    cout << "--test--" << endl;
    test.display();
}

int main(){
    cout << "Hello World" << endl;
    test_matrix();
    return 0;
}