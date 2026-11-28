#include "../include/DataLoader.hpp"
#include <iostream>
#include <vector>

int main(){
    vector<double> price = loadClosePrice("data/AAPL.csv");

    cout << "Loaded Prices :" << price.size() << '\n';
    cout << "First price: " << price.front() << '\n'; 
    cout << "Last price: "<< price.back() << '\n';
}