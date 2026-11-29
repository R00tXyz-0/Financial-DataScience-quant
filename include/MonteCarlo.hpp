#ifndef MONTE_CARLO_HPP
#define MONTE_CARLO_HPP

#include <vector>
using namespace std;

vector<vector<double>> MonteCarloSimulation(
    double initialPrice,
    double mean,
    double volatility,
    int numSimulations,
    int numDays
);

#endif