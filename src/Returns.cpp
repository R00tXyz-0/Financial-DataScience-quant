#include "../include/Returns.hpp"
#include <cmath>
#include <cstddef>
#include <stdexcept>
using namespace std;

vector<double> SimpleReturns(const vector<double> &prices){
    
    vector<double> returns;
    if (prices.size() < 2) return returns;
    for (size_t i = 1; i < prices.size(); i++) {
        if (prices[i - 1] <= 0) throw invalid_argument("Prices must be Positifs");

        double daily_return = (prices[i] - prices[i - 1]) / prices[i - 1] * 100;
        returns.push_back(daily_return);
    }

    return returns;
}


vector<double> LogReturns(const vector<double> &prices){
    
    vector<double> returns;
    if (prices.size() < 2) return returns;
    for (size_t i = 1; i < prices.size(); i++) {
        if (prices[i - 1] <= 0 || prices[i] <= 0) throw invalid_argument("Prices must be Positifs");

        double daily_return = (log(prices[i]/ prices[i - 1])) * 100;
        returns.push_back(daily_return);
    }

    return returns;
}