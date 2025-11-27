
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

ll fact(int n) {
    ll ans = 1;
    for (int i = 1; i <= n; i++) {
        ans *= i;
    }
    return ans;
}

ll altFact(int n) {
    ll sum = 0;
    int k = -1;
    if (n % 2 == 0) {
        k = 0;
    }
    for (ll i = 1; i <= n; i++) {
        sum += pow(-1, i + k) * fact(i); 
    }
    return sum;
}

void testing (ll n) {
    for (ll i = 1; i <= n; i++) {
        cout << i << ": " << (altFact(i)) << '\n';
    }
}

int main(){
    int tt;
    cin >> tt;
    while (tt--) {
        cout << "Enter a positive integer: ";
        int n;
        cin >> n;
        testing(n);
        //cout << altFact(n) << '\n';
    }
    return 0;
}
