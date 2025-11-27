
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
    return (cos(x) * sin (x) + x * x + 3);
}

double integral(double a , double b, double h) {
    double sum = 0;
    long long n = (b - a) / h;
    for (int i = 0; i < n; i++) {
        sum += (h * f(a + i*h));
    }
    return sum;
}

int main(){
    double h, a, b;
    cout << "enter the lower bound of integral: ";
    cin >> a;
    cout << "enter the upper bound of integral: "; 
    cin >> b;
    cout << "enter the value of h: ";
    cin >> h;
    printf("%.8f\n", integral(a, b, h));
    return 0;
}

