#ifndef DATA_LOAD_HPP
#define DATA_LOAD_HPP

#include <string>
#include <vector>
using namespace std;

vector<double> loadClosePrice(const string &Filename);
vector<double> SimpleReturns(const vector<double> &prices);
vector<double> LogReturns(const vector<double> &prices);

#endif

