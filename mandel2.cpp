#include <bits/stdc++.h>
using ld = long double;
using namespace std;

struct com{
    ld x;
    ld y;
    com(ld a = 0, ld b = 0){
        x = a;
        y = b;
    }
};

ld size(com c){
    return sqrt(c.x*c.x + c.y*c.y);
}

com operator+(com lhs, com rhs){
    return com(lhs.x + rhs.x, lhs.y + rhs.y);
}

com operator*(com lhs, com rhs){
    return com(lhs.x*rhs.x - lhs.y*rhs.y, lhs.x*rhs.y + lhs.y*rhs.x);
}

com operator-(com lhs, com rhs){
    return com(lhs.x - rhs.x, lhs.y - rhs.y);
}

com operator/(com a, ld k){
    return com(a.x/k, a.y/k);
}

com operator*(com a, ld k){
    return com(a.x*k, a.y*k);
}

com operator+(com a, ld k){
    return com(a.x + k, a.y);
}

com operator-(com a, ld k){
    return com(a.x - k, a.y);
}

com operator/(com lhs, com rhs){
    return com(rhs.x,-rhs.y)*lhs/(rhs.x*rhs.x + rhs.y*rhs.y);
}

int escape(com c){
    com start(0,0);
    int i = 0;
    while(size(start) <= 100){
        start = start*start;
        start = start + c;
        ++i;
        if(i >= 30){
            return -1;
        }
    }
    return i;
}

int main(){
    // ld x,y;
    // cin >> x >> y;
    // com c(x,y);
    // int k = escape(c);
    // cout << k << endl;
    for(ld i = 0; i < 6; ++i){
        for(ld j = 0; j < 8; ++j){
            ld a = j*0.5 - 2.25;
            ld b = i*0.5 - 1.25;
            com c(a,b);
            int k = escape(c);
            if(k == -1){
                cout << "#";
            }
            if(k >= 1 && k <= 4) cout << "Y";
            if(k >= 5 && k <= 8) cout << "O";
            if(k >= 9 && k <= 12) cout << "R";
            if(k >= 13 && k <= 16) cout << "G";
            if(k >= 17) cout << "P";
        }
        cout << "\n";
    }
    cout << endl;
}