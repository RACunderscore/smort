#include <iostream>
#include <string>
#include <utility>

#include "mlp.h"

using namespace std;

void test_mlp(){
    pair<size_t, Activation_functions> l1 = {2, Activation_functions::ReLU};
    pair<size_t, Activation_functions> l2 = {3, Activation_functions::ReLU};
    pair<size_t, Activation_functions> l3 = {1, Activation_functions::Sigmoid};
    vector<pair<size_t, Activation_functions>> neurons = {l1,l2, l3};
    MLP mlp = MLP(neurons);
    mlp.display();
}

void test_mlp_2(){
    string act = "ReLU";
    pair<size_t, Activation_functions> l1 = {4, Activation_functions::ReLU};
    pair<size_t, Activation_functions> l2 = {8, Activation_functions::ReLU};
    vector<pair<size_t, Activation_functions>> neurons = {l1,l2};
    
    MLP mlp = MLP(neurons);
    mlp.display();
}

int main(){
    cout << "Hello World" << endl;
    test_mlp();
    return 0;
}