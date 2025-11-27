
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

double fn(double x, double y) {
    return (y-3)*(y+2);
}
int main(){
    int tt;
    cin >> tt;
    while (tt--) {
        double h, yi, xi, xf, yf;
        int steps, plotit;
        cout << "Enter intial x: ";
        cin >> xi;
        cout << "Enter initial y(x): ";
        cin >> yi;
        cout << "Enter count of steps: ";
        cin >> steps;
        cout << "Enter final val of xf: ";
        cin >> xf;
        cout << "Do you want to plot the solution curve: ";
        cin >> plotit;
        h = (xf - xi) / steps;
        vector<pair<double,double>> vals;
        pair<double, double> init;
        init.first = xi;
        init.second = yi;
        vals.push_back(init);
        for (int i = 1; i <= steps; i++) {
            pair<double, double> p;
            p.first = xi + i * h;
            p.second = vals[i-1].second + h * fn(vals[i-1].first, vals[i-1].second);
            vals.push_back(p);
        }
        for (int i = 0; i <= steps; i++) {
           // cout << '(' << vals[i].first << ", " << vals[i].second << ')' << '\n';
            printf("(%.8f, %.8f)\n",vals[i].first, vals[i].second);
        }
        if (plotit != 0) {
            plotter p("5",vals);
            system("open plot5.m");
        }
        
    }
    return 0;
}

