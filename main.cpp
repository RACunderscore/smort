#include <iostream>
#include <cstdlib>
#include "activation.h"

using namespace std;

void test_activation(){
    cout << "====test_activation====" << endl;
    if(Activation::ReLU(-2.2) == 0)
        cout << "ReLU(-2.2) : Correct" << endl;
    else
        cout << "ReLU(-2.2) : Incorrect" << endl;
    if(Activation::ReLU(4.0) == 4)
        cout << "ReLU(4.0) : Correct" << endl;
    else
        cout << "ReLU(4.0) : Incorrect" << endl;
    if(Activation::sigmoid(0) == 0.5)
        cout << "sigmoid(0) : Correct" << endl;
    else
        cout << "sigmoid(0) : Incorrect" << endl;
    if(Activation::tanh(0) == 0)
        cout << "tanh(0) : Correct" << endl;
    else
        cout << "tanh(0) : Incorrect" << endl;
}

double get_z(const double* x,const size_t n,const double* w,const double b){
    double z = 0;
    for(size_t i = 0; i < n; i++){
        z += x[i] * w[i];
    }
    z += b;
    return z;
}

void test_one_neuron(){
    cout << "====test_one_neuron====" << endl;
    size_t number_of_entries = 2;
    double entries[2] = {0.02, 0.05};
    double weights[2] = {0.025, -0.08};
    double bias = 0.015;

    cout << "a relu :" << Activation::ReLU(get_z(entries, number_of_entries, weights, bias)) << endl;
    cout << "a sigmoid:" << Activation::sigmoid(get_z(entries, number_of_entries, weights, bias)) << endl;
    cout << "a tanh:" << Activation::tanh(get_z(entries, 2, weights, bias)) << endl;
}

int main(){
    cout << "Hello World" << endl;
    test_activation();
    test_one_neuron();
    return 0;
}