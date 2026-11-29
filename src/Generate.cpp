#include "../include/Generate.hpp"
#include <random>
using namespace std;

double GenerateReturns(double m, double powv){
    mt19937 generator(random_device{}());

    normal_distribution<double> distribution(m, powv);

    return distribution(generator);
}