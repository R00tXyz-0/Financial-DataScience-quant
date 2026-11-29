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
        vector<double> prices = loadClosePrice("data/AAPL.csv");
        cout << "Loaded Prices: " << prices.size() << '\n';

        double initialPrice = prices.back();
        cout << "Initial Price: " << initialPrice << '\n';

        std::vector<double> logReturns = LogReturns(prices);


        double mean = MeanReturns(logReturns);
        cout << "Mean Log Return: " << mean << '\n';

        double volatility = StandarDeviation(logReturns);
        cout << "Historical Volatility: " << volatility << '\n';

        int numSimulations = 1000;
        int numDays = 30;

        auto simulations = MonteCarloSimulation(
            initialPrice,
            mean,
            volatility,
            1000,
            30
        );

        cout << "\nSimulation completed!\n";
        cout << "Number of paths: " << simulations.size() << '\n';
        cout << "Days per path: " << numDays << '\n';

        ofstream file("results/simulation.csv");
        file << "Day";
        for (int i = 0; i < numSimulations; i++)
            file << ",Path_" << i + 1;
        file << '\n';

        
        for (int day = 0; day <= numDays; day++){
            file << day;
            for (int path = 0; path < numSimulations; path++){
                file << "," << simulations[path][day];
            }
            file << '\n';
        }

        file.close();
        cout << "Results exported successfully!\n";
    }
    catch (const std::exception& e)
    {
        cerr << "Error: " << e.what() << '\n';
        return 1;
    }
    return 0;
}