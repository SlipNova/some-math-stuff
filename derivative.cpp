
#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <stack>
#include <set>
#include <queue>
#include <map>
#include <numeric>
#include <cmath>

using namespace std;

double f(double x) {
    return sin(x);
}

double dfdx(double x, double h) {
    double fprime = (f(x + h) - f(x))/h;
    return fprime;
}

int main(){
    cout << "enter a point: "; 
    double h, x;
    cin >> x;
    cout << "enter h: ";
    cin >> h;
    cout << dfdx(x,h) << '\n';
    return 0;
}

