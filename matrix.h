#include <vector>
#include <stdexcept>
#include <iostream>
#include <cstdlib>
#include <cmath>
#include <random>
#include <time.h>
#include "initialization.h"
#include "rangeRandGenerator.h"

class Matrix{
    private:
        std::vector<std::vector<double>> matrix;

        bool check_matrix_same_dimension(const std::vector<std::vector<double>>& a)const{
            if(matrix.size() < 1 || a.size() < 1)
                return false;

            return a.size() == matrix.size() && a[0].size() == matrix[0].size();
        }

        bool check_matrix_dimension(const std::vector<std::vector<double>>& a)const{
            if(a.size() < 1)
                throw std::runtime_error("the matrix is empty !");
            size_t original_size = a[0].size();

            if(original_size < 1)
                throw std::runtime_error("there is no columns !");

            for(size_t i = 1; i < a.size(); i++){
                if(original_size != a[i].size())
                    return false;
            }
            return true;
        }

        bool check_matrix_multiply_dimension(const std::vector<std::vector<double>>& a)const{
            if(matrix.size() < 1 || a.size() < 1)
                return false;

            return matrix.size() == a[0].size();
        }

        std::vector<std::vector<double>> init_empty_matrix(size_t rows, size_t columns)const{
            std::vector<std::vector<double>> res;
            res.resize(rows);
            for(size_t i = 0; i < rows; i++){
                res[i].resize(columns);
            }
            return res;
        }

        RangeRandGenerator get_weight_generator(size_t rows, size_t columns, Initialization::Function f){
            double x = 1;
            if(f == Initialization::Function::Xavier){
                x = Initialization::xavier_initialization(rows, columns);
            }
            else if(f == Initialization::Function::He){
                x = Initialization::he_initialization(rows);
            }
            return RangeRandGenerator(-x, x);
        }

    public:

        Matrix(){}

        Matrix(std::vector<std::vector<double>> m):matrix(m){}

        Matrix(size_t rows, size_t columns, Initialization::Function f){
            RangeRandGenerator rg = get_weight_generator(rows, columns, f);
            for(size_t i = 0; i < rows; i++){
                std::vector<double> buffer;
                for(size_t j = 0; j < columns; j++){
                    double initial_wieght;
                    if(f == Initialization::Function::He)
                        initial_wieght = rg.get_uniform();
                    else
                        initial_wieght = rg.get_normal();
                    buffer.push_back(initial_wieght);
                }
                matrix.push_back(buffer);
            }
        }

        std::vector<std::vector<double>> get_matrix()const{
            return matrix;
        }

        void set_matrix(const std::vector<std::vector<double>>& m){
            if(!check_matrix_dimension(m))
                throw std::runtime_error("the columns in this matrix doesn't have the same number of rows !");
            matrix = m;
        }

        size_t get_rows_number()const{
            return matrix[0].size();
        }

        size_t get_columns_number()const{
            return matrix.size();
        }

        Matrix add(const std::vector<std::vector<double>>& a)const{
            if(!check_matrix_same_dimension(a)) 
                throw std::runtime_error("we can't add two matrix without the same dimension.");

            std::vector<std::vector<double>> res;

            for(size_t i = 0; i < matrix.size(); i++){
                std::vector<double> buffer;
                for(size_t j = 0; j < matrix[0].size(); j++){
                    buffer.push_back(matrix[i][j] + a[i][j]);
                }
                res.push_back(buffer);
            }
            return Matrix(res);
        }

        Matrix subtract(const std::vector<std::vector<double>>& a)const{
            if(!check_matrix_same_dimension(a)) 
                throw std::runtime_error("we can't substract two matrix without the same dimension.");

            std::vector<std::vector<double>> res;

            for(size_t i = 0; i < matrix.size(); i++){
                std::vector<double> buffer;
                for(size_t j = 0; j < matrix[0].size(); j++){
                    buffer.push_back(matrix[i][j] - a[i][j]);
                }
                res.push_back(buffer);
            } 
            return Matrix(res);
        }

        Matrix scalar_multiply(const double x)const{
            std::vector<std::vector<double>> res;
            for(size_t i = 0; i < matrix.size(); i++){
                std::vector<double> buffer;
                for(size_t j = 0; j < matrix[0].size(); j++){
                    buffer.push_back(matrix[i][j] * x);
                }
                res.push_back(buffer);
            }
            return Matrix(res);
        }

        Matrix multiply(const std::vector<std::vector<double>>& a)const{
            if(!check_matrix_multiply_dimension(a)) 
                throw std::runtime_error("we can't multiply these two matrix.");

            size_t colums_of_matrix = matrix[0].size();
            size_t colums_of_a = a[0].size();
            size_t rows_of_matrix = matrix.size();
            size_t rows_of_a = a.size();

            std::vector<std::vector<double>> res = init_empty_matrix(rows_of_matrix,  colums_of_a);

            for (size_t i = 0; i < rows_of_matrix; i++) {
                for (size_t j = 0; j < colums_of_a; j++) {
                    for (size_t k = 0; k < colums_of_matrix; k++) {
                        res[i][j] += matrix[i][k] * a[k][j];
                    }
                }
            }

            return Matrix(res);
        }

        void display()const{
            for(size_t i = 0; i < matrix.size(); i++){
                for(size_t j = 0; j < matrix[0].size(); j++){
                    std::cout << matrix[i][j];
                    if(j < matrix[0].size() -1)
                        std::cout << " , ";
                }
                std::cout << std::endl;
            }
        }
};