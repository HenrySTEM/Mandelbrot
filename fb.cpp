#include <bits/stdc++.h>
using namespace std;
using ld = long double;

int main(){
    ld A;
    cout << "A?" << endl;
    cin >> A;
    ld x = 0.343434;
    for(int i = 0; i < 1000000; ++i){
        x = x*A*(1 - x);
    }
    set<ld> results;
    ld min = 1;
    ld max = 0;
    for(int i = 0; i < 100; ++i){
        x = x*A*(1 - x);
        results.insert(x);
        if(x < min) min = x;
        if(x > max) max = x;
    }
    cout << min << endl;
    cout << max << endl;
    return 0;
}