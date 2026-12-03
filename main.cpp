#include <iostream>
#include <string>
#include <utility>

#include "mlp.h"

using namespace std;

void test_mlp(){
    pair<size_t, Activation::Function> l1 = {2, Activation::Function::ReLU};
    pair<size_t, Activation::Function> l2 = {3, Activation::Function::ReLU};
    pair<size_t, Activation::Function> l3 = {1, Activation::Function::Sigmoid};
    vector<pair<size_t, Activation::Function>> neurons = {l1,l2, l3};

    MLP mlp = MLP(neurons, Initialization::Function::He);
    mlp.display();
}

void test_mlp_2(){
    string act = "ReLU";
    pair<size_t, Activation::Function> l1 = {4, Activation::Function::ReLU};
    pair<size_t, Activation::Function> l2 = {8, Activation::Function::ReLU};
    vector<pair<size_t, Activation::Function>> neurons = {l1,l2};
    
    MLP mlp = MLP(neurons, Initialization::Function::Xavier);
    mlp.display();
}

int main(){
    cout << "Hello World" << endl;
    test_mlp();
    //test_mlp_2();
    return 0;
}