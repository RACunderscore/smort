#include <random>

class RangeRandGenerator {
    std::uniform_real_distribution<double> dist_uniform;
    std::normal_distribution<double> dist_normal;
    std::random_device rd;
    std::default_random_engine gen;
public:
    RangeRandGenerator( double from, double to ) :
        dist_uniform(from, to), dist_normal(0, to), gen(rd()) {}
   
    double get_uniform() {
        return dist_uniform(gen);
    }

    double get_normal() {
        return dist_normal(gen);
    }
};
