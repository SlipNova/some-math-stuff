
#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <stack>
#include <set>
#include <queue>
#include <deque>
#include <map>
#include <numeric>
#include <cmath>
#include "plotter.cpp"

using namespace std;

int main(){
    vector<pair<double, double>> v(2);
    v[0].first = 1;
    v[0].second = 1;
    v[1].first = 2;
    v[1].second = 2;
    plotter p("1",v);
    system("open plot1.m");
    return 0;
}

