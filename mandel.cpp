#include <bits/stdc++.h>
using ld = long double;
using namespace std;

ld aw;
bool yaxis = false;
bool xaxis = false;

/***************************complex number struct definitions************************/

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

/********************Iterating functions********************/

com iterate(com c){
    com a;
    a.x = c.x;
    a.y = c.y;
    return a*a;
}

int escape(com c){
    //OUTPUT AXES
    if(c.y >= -1*aw && c.y < aw && xaxis) return -2;
    if(c.x >= -1*aw && c.x < aw && yaxis) return -2;

    int i = 0;
    com start(0,0);
    while(mag(start) <= 100){
        start = iterate(start);
        start = start + c;
        ++i;
        if(i >= 50){
            return -1;
        }
    }
    return i;
}

int jescape(com c, com start){
    //OUTPUT AXES
    if(start.y >= -1*aw && start.y < aw && xaxis) return -2;
    if(start.x >= -1*aw && start.x < aw && yaxis) return -2;

    int i = 0;
    while(mag(start) <= 100){
        start = iterate(start);
        start = start + c;
        ++i;
        if(i >= 50){
            return -1;
        }
    }
    return i;
}

/********************Main function********************/

int main(){
    ofstream debug("debug");
    ofstream fout("mandelbrot_image_out.txt");
    ofstream jout("julia_image_out.txt");
    ld res;
    cout << "Enter resolution (number of pixels along x-axis)." << endl;
    cin >> res;
    ld minx = -2;
    ld maxx = 1;
    ld miny = -2;
    ld maxy = 2;
    cout << "Enter the graph window." << endl;
    cout << "Minimum x:" << endl;
    cin >> minx;
    cout << "Maximum x:" << endl;
    cin >> maxx;
    if(maxx <= minx){
        cout << "Maximum x must be above minimum x." << endl;
        return 1;
    }
    cout << "Minimum y:" << endl;
    cin >> miny;
    cout << "Maximum y:" << endl;
    cin >> maxy;
    if(maxy <= miny){
        cout << "Maximum y must be above minimum y." << endl;
        return 1;
    }
    ld rx = maxx - minx;
    ld ry = maxy - miny;
    aw = rx/res/2;

    string axisind;
    cout << "Do you want an x axis? [y/n]" << endl;
    cin >> axisind;
    xaxis = (axisind == "y" || axisind == "Y");
    cout << "Do you want a y axis? [y/n]" << endl;
    cin >> axisind;
    yaxis = (axisind == "y" || axisind == "Y");
    //debug << exp(com(0,0)) << ' ' << exp(com(1,0)) << ' ' << exp(com(0,3.14159265358979323)) << ' ' << exp(com(-3.5209341,1.509234));

/*********MANDELBROT SET**********/
    for(ld i = 0; i < res*ry/rx; ++i){
        for(ld j = 0; j < res; ++j){
            ld a = j*rx/res + minx;
            ld b = -i*rx/res + maxy;
            com c(a,b);
            int k = escape(c);
            if(k == -1){
                fout << "##";
            }
            if(k == -2){
                fout << "!!";
            }
            if(k >= 1 && k <= 4) fout << "  ";
            if(k >= 5 && k <= 8) fout << ". ";
            if(k >= 9 && k <= 12) fout << "..";
            if(k >= 13 && k <= 16) fout << "::";
            if(k >= 17 && k <= 24) fout << ";;";
            if(k >= 25) fout << "||";
        }
        fout << "\n";
    }
    fout << endl;

/*********JULIA SET**********/

    cout << "Now, enter the same information for the Julia set." << endl;
    cout << "Enter resolution (number of pixels along x-axis)." << endl;
    cin >> res;
    cout << "Enter the graph window." << endl;
    cout << "Minimum x:" << endl;
    cin >> minx;
    cout << "Maximum x:" << endl;
    cin >> maxx;
    if(maxx <= minx){
        cout << "Maximum x must be above minimum x." << endl;
        return 1;
    }
    cout << "Minimum y:" << endl;
    cin >> miny;
    cout << "Maximum y:" << endl;
    cin >> maxy;
    if(maxy <= miny){
        cout << "Maximum y must be above minimum y." << endl;
        return 1;
    }
    rx = maxx - minx;
    ry = maxy - miny;
    aw = rx/res/2;

    cout << "Do you want an x axis? [y/n]" << endl;
    cin >> axisind;
    xaxis = (axisind == "y" || axisind == "Y");
    cout << "Do you want a y axis? [y/n]" << endl;
    cin >> axisind;
    yaxis = (axisind == "y" || axisind == "Y");
    ld juliax, juliay;
    cout << endl;
    cout << "We will find the Julia set at x+yi." << endl;
    cout << "Enter x:" << endl;
    cin >> juliax;
    cout << "Enter y:" << endl;
    cin >> juliay;

    com jul(juliax, juliay);
    jout << "Julia set at " << juliax << "+" << juliay << "i:" << endl;
    for(ld i = 0; i < res*ry/rx; ++i){
        for(ld j = 0; j < res; ++j){
            ld a = j*rx/res + minx;
            ld b = -i*rx/res + maxy;
            com c(a,b);
            int k = jescape(jul,c);
            if(k == -1){
                jout << "##";
            }
            if(k == -2){
                jout << "!!";
            }
            if(k >= 1 && k <= 4) jout << "  ";
            if(k >= 5 && k <= 8) jout << ". ";
            if(k >= 9 && k <= 12) jout << "..";
            if(k >= 13 && k <= 16) jout << "::";
            if(k >= 17 && k <= 24) jout << ";;";
            if(k >= 25) jout << "||";
        }
        jout << "\n";
    }
    jout << endl;
    return 0;
}