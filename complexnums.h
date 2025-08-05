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

ld mag(com c){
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

com exp(com c){
    return com(exp(c.x)*cos(c.y), exp(c.x)*sin(c.y));
}

ostream& operator<<(ostream& os, com c){
    os << c.x << '+' << c.y << 'i';
    return os;
}