#include <cmath>
#include <stdexcept>



class Activation {
    public :
        enum class Function {
            ReLU,
            Sigmoid,
            TanH
        };

        static double ReLU(double x){
            return x < 0 ? 0 : x;
        }

        static double derivative_ReLU(double x){
            if(x == 0)
                throw std::runtime_error("we can't derivate the ReLU of 0.");
            return x < 0 ? 0 : 1;
        }

        static double sigmoid(double x){
            return 1 / (1 + exp(-x));
        }

        static double derivative_sigmoid(double x_post_sigmoid){
            return  x_post_sigmoid * (1 - x_post_sigmoid);
        }

        static double tanh(double x){
            return (exp(x) - exp(-x)) / (exp(x) + exp(-x));
        }

        static double derivative_tanh(double x_post_tanh){
            return 1 - std::pow(x_post_tanh, 2);
        }
};