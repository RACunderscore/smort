#include <cstddef>
#include <vector>
#include <iostream>
#include <string>
#include <utility>
#include "matrix.h"
#include "activation.h"

class MLP{
    private:
        std::vector<double> entries;
        std::vector<std::pair<size_t, Activation::Function>> neurons;
        std::vector<Matrix> layers;
        std::vector<std::vector<double>> bias;
    
    public:

        MLP(const std::vector<std::pair<size_t, Activation::Function>> neurons_, Initialization::Function f)
        :neurons(neurons_){
            if(neurons.size() < 2)
                throw std::runtime_error("there are not enough layers in this architecture.");

            entries.resize(neurons[0].first);
            for(size_t i = 0; i < neurons.size()-1; i++){
                layers.push_back(Matrix(neurons[i+1].first, neurons[i].first, f));
                std::vector<double> buffer;
                buffer.resize(neurons[i+1].first);
                bias.push_back(buffer);
            }
        }

        void display(){
            std::cout << "Entries" << std::endl;
            for(size_t i = 0; i < entries.size(); i++)
                std::cout << entries[i] << " ";
            std::cout << std::endl;

            
            for(size_t i = 0; i < layers.size(); i++){
                std::cout << "Layers " << i+1 <<  std::endl;
                layers[i].display();
                std::cout << "Bias Layers " << i+1 <<  std::endl;
                for(size_t j = 0; j < bias[i].size(); j++){
                    std::cout << bias[i][j] << " ";
                }
                std::cout << std::endl;
                //std::cout << "Activation " << neurons[i].second << std::endl;
            }
        }
};