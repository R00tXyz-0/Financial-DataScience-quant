#include "../include/DataLoader.hpp"

#include <exception>
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>
using namespace std;

vector<double> loadClosePrice(const string &Filename){
    ifstream file(Filename);

    if(!file.is_open()){
        throw runtime_error("Cannot Open the File : " + Filename);
    }

    vector<double> prices;
    string lines;

    getline(file, lines);

    while (getline(file, lines)) {
        stringstream ss(lines);

        string date;
        string open;
        string high;
        string low;
        string close;

        getline(ss,date, ',');
        getline(ss,open, ',');
        getline(ss,high, ',');
        getline(ss,low, ',');
        getline(ss,close, ',');


        try{
            double price = stod(close);
            if (price <= 0){continue;}
            prices.push_back(price);
        } catch (const exception) {
            continue;
        }
    }
    return prices;
}