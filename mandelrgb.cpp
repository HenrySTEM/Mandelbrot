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
        if(i >= 25){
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
    ld res;
    //cout << "enter resolution r: will output a 2r by 3r image" << endl;
    cin >> res;
    for(ld i = 0; i < res*3; ++i){
        for(ld j = 0; j < res*3; ++j){
            ld a = j/res - 2;
            ld b = i/res - 1.5;
            com c(a,b);
            int k = escape(c);
            if(k == -1){
                cout << "0 0 0 ";
            }
            else{
                int col = 256 - 10*k;
                cout << col << ' ' << col << ' ' << col << ' ';
            }
        }
        cout << "\n";
    }
    cout << endl;
}