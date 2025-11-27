
#include <iostream>
#include <fstream>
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

using namespace std;

class plotter {
    public :
    plotter (string s, vector<pair<double, double>> v) {
        string str = "plot" + s + ".m";
        ofstream MyFile(str);
        int n = v.size();
        string x = "x = [";
        string y = "y = [";
        string atlast = "];";
        MyFile << x;
        string p = "";
        string q = "";
        for (int i = 0; i < n; i++) {
            if (i != n-1) {
                p += to_string(v[i].first) + ",";
            }
            else {
                p += to_string(v[i].first);
            }
        }
        MyFile << p;
        MyFile << atlast << '\n';

        MyFile << y;
        for (int i = 0; i < n; i++) {
            if (i != n-1) {
                q += to_string(v[i].second) + ",";
            }
            else {
                q += to_string(v[i].second);
            }
        }
        MyFile << q;
        MyFile << atlast << '\n';
        MyFile << "plot(x, y)" << '\n';
        MyFile << "grid on" << '\n';
        MyFile << "axis tight" << '\n';
        MyFile.close();
    }
};
