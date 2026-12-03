#include <cmath>

class Initialization {
        public:
            enum class Function {
                Xavier,
                He
            };

            static double xavier_initialization(size_t rows, size_t columns){
                double x = std::sqrt(2.0 / (columns + rows));
                return x;
            }

            static double he_initialization(size_t rows){
                double x = std::sqrt(6.0 /  rows);
                return x;
            }
    };