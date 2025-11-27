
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
#include <chrono>

using namespace std;
using namespace std :: chrono;

#define ll long long

ll odd(ll n, ll a, ll b) {
    n = a * n + b;
    return n;
} 

ll even(ll n) {
    return n/4;
}

int main(){
    int tt;
    cin >> tt;
    while (tt--) {
        ll n, a, b;
        bool f = true;
        int kk = 0;
        int ite = 0;
        cin >> n;
        cin >> a;
        cin >> b;
        cin >> ite;
        cout << n << ' ';
        while (f) {
            kk++;
            if (n % 2 == 0) {
                n = even(n);
                cout << n << ' ';
            }
            else {
                n = odd(n, a , b);
                cout << n << ' ';
            }
            if (kk == ite || n == 1) {
                f = false;
            } 
        }
        cout << '\n' << kk << '\n';
    }
    return 0;
}

