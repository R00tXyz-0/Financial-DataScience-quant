#include "../include/StandardDeviation.hpp"
#include "../include/MeanRe.hpp"
#include <cmath>
using namespace std;

double StandarDeviation(const vector<double> &returns){
    double MeanR = MeanReturns(returns);

    
    double volatility = 0.0;

    for(double value : returns) {
        volatility += pow(value - MeanR, 2);
    }

    double v = volatility / (returns.size() - 1);
    return sqrt(v);
}


