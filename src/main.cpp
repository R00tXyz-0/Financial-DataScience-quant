#include "../include/DataLoader.hpp"
#include "../include/Returns.hpp"
#include "../include/MeanRe.hpp"
#include "../include/StandardDeviation.hpp"
#include "../include/MonteCarlo.hpp"

#include <iostream>
#include <vector>
#include <fstream>
#include <stdexcept>


int main()
{
    try
    {
        // 1. Load historical prices
        std::vector<double> prices =
            loadClosePrice("data/AAPL.csv");

        if (prices.size() < 2)
            throw std::runtime_error("Not enough historical prices");

        std::cout << "Loaded Prices: " << prices.size() << '\n';

        double initialPrice = prices.back();

        // 2. Calculate Log Returns
        std::vector<double> logReturns = LogReturns(prices);

        // 3. Calculate Mean
        double mean = MeanReturns(logReturns);

        // 4. Calculate Volatility
        double volatility = StandarDeviation(logReturns);

        std::cout << "Initial Price: " << initialPrice << '\n';
        std::cout << "Mean Log Return: " << mean << '\n';
        std::cout << "Historical Volatility: " << volatility << '\n';

        // 5. Monte Carlo Simulation
        int numSimulations = 1000;
        int numDays = 30;

        auto simulations = MonteCarloSimulation(
            initialPrice,
            mean,
            volatility,
            1000,
            30
        );

        std::cout << "\nSimulation completed!\n";
        std::cout << "Number of paths: " << simulations.size() << '\n';
        std::cout << "Days per path: " << numDays << '\n';

        // 6. Export results to CSV
        std::ofstream file("results/simulation.csv");

        if (!file.is_open())
            throw std::runtime_error("Cannot open output CSV file");

        // CSV header
        file << "Day";

        for (int i = 0; i < numSimulations; i++)
            file << ",Path_" << i + 1;

        file << '\n';

        // CSV data
        for (int day = 0; day <= numDays; day++)
        {
            file << day;

            for (int path = 0; path < numSimulations; path++)
            {
                file << "," << simulations[path][day];
            }

            file << '\n';
        }

        file.close();

        std::cout << "Results exported successfully!\n";
    }
    catch (const std::exception& e)
    {
        std::cerr << "Error: " << e.what() << '\n';
        return 1;
    }

    return 0;
}