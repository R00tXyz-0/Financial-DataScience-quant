#include "../include/MonteCarlo.hpp"
#include "../include/Generate.hpp"

#include <cmath>

vector<vector<double>> MonteCarloSimulation(
    double initialPrice,
    double mean,
    double volatility,
    int numSimulations,
    int numDays
) {
    vector<vector<double>> simulations;

    for (int i = 0; i < numSimulations; i++) {
        vector<double> path;
        double price = initialPrice;

        path.push_back(price); // Day 0

        for (int j = 0; j < numDays; j++) {
            double dailyReturn = GenerateReturns(mean, volatility);

            price *= exp(dailyReturn);

            path.push_back(price); // Save each day's price
        }

        simulations.push_back(path);
    }

    return simulations;
}