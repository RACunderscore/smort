#include <iostream>
#include "../activation.h"
#include "../matrix.h"

using namespace std;

void test_matrix(){
    Matrix m = Matrix(2,3);
    Matrix m2 = Matrix(3,2);
    cout << "--m--" << endl;
    m.display();
    cout << "--m2--" << endl;
    m2.display();
    Matrix test = m.multiply(m2.get_matrix());
    cout << "--test--" << endl;
    test.display();
}

int main(){
    cout << "Hello World" << endl;
    test_matrix();
    return 0;
}