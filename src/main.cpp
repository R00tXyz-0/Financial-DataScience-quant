#include "../include/DataLoader.hpp"
#include "../include/Returns.hpp"
#include "../include/MeanRe.hpp"
#include "../include/StandardDeviation.hpp"
#include "../include/Generate.hpp"
#include <iostream>
#include <vector>

int main(){
    vector<double> price = loadClosePrice("data/AAPL.csv");
    cout << "Loaded Prices :" << price.size() << '\n';
    cout << "First price: " << price.front() << '\n'; 
    cout << "Last price: "<< price.back() << '\n';

    vector<double> simplr = SimpleReturns(price);
    vector<double> logr = LogReturns(price);

    cout << "Simple Returns : " << simplr[0] <<"\n";
    cout << "Log Returns : " << logr[0] <<"\n";

    double Mean = MeanReturns(logr);
    cout << "the Mean is :" << Mean << "\n";

    double SD = StandarDeviation(logr);
    cout << "the volatility is : " << SD <<"\n";

    double generator = GenerateReturns(Mean, SD);
 
}