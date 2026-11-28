#include "../include/MeanRe.hpp"
#include <vector>
using namespace std;

double MeanReturns(const vector<double> &returns){

    double sum = 0.0;

    for(double value : returns){
        sum += value;
    }
    return sum / returns.size();
}