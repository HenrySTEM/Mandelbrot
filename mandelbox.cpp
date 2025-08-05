#include <bits/stdc++.h>
using ld = long double;
using namespace std;

ld aw;
bool yaxis = false;
bool xaxis = false;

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

com iterate(com c){
    com a;
    a.x = c.x;
    a.y = c.y;
    return a*a;
}

int escape(com c){
    //OUTPUT AXES
    if(abs(c.x) < aw && xaxis) return -2;
    if(abs(c.y) < aw && yaxis) return -2;

    com start(0,0);
    int i = 0;
    while(size(start) <= 100){
        start = iterate(start);
        start = start + c;
        ++i;
        if(i >= 50){
            return -1;
        }
    }
    return i;
}

int main(){
    ld res;

    cin >> res;
    ld minx = -2;
    ld maxx = 1;
    ld miny = -2;
    ld maxy = 2;
    ld rx = maxx - minx;
    ld ry = maxy - miny;
    aw = rx/res;
    for(ld i = 0; i < res*ry/rx; ++i){
        for(ld j = 0; j < res; ++j){
            ld a = j*rx/res + minx;
            ld b = -i*rx/res + maxy;
            com c(a,b);
            int k = escape(c);
            if(k == -1){
                cout << "##";
            }
            if(k == -2){
                cout << "!!";
            }
            if(k >= 1 && k <= 4) cout << "  ";
            if(k >= 5 && k <= 8) cout << ". ";
            if(k >= 9 && k <= 12) cout << "..";
            if(k >= 13 && k <= 16) cout << "::";
            if(k >= 17 && k <= 24) cout << ";;";
            if(k >= 25) cout << "||";
        }
        cout << "\n";
    }
    cout << endl;
}