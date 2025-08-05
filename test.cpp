#include <bits/stdc++.h>
using namespace std;
using ld = long double;

int main(){
    // int x = 1;
    // int y = 1;
    // for(int i = 0; i < 888; ++i){
    //     x = (x*2)%2024;
    //     y = (y*5)%2024;
    // }
    // cout << x << ' ' << y << endl << (x + y) % 2024 << endl;

    // ld total = 1;
    // ld finNum = 1;
    // ld finDe = 1;

    // for (int i = 1; i <= 100; ++i) {
    //     ld numerator = 4*(2*i-1);
    //     ld denominator = 2*i*i+2*i+1;

    //     finNum *= numerator;
    //     finDe *= denominator;


    //     ld finalThing = 1-(numerator/denominator);

    //     total *= finalThing;

    //     cout << total << ' ' << finNum << ' ' << finDe << endl;
    // }

    // ld ans = 1;
    // for(ld i = 1; i <= 100; ++i){
    //     ld mult = 1 - (4*(2*i - 1)/(2*i*i + 2*i + 1));
    //     ans *= mult;
    // }
    // cout << ans << endl;
    // int ans = 0;

    // for(ld a = 1; a < 10; ++a){
    //     for(ld b = 0; b < 10; ++b){
    //         for(ld c = 0; c < 10; ++c){
    //             ld x = 100*a+10*b+c;
    //             ld y = 100*c+10*b+a;
    //             ld div = x/y;
    //             ld div2 = 2-(a/c);
    //             if(div == div2){
    //                 cout << x << endl;
    //                 ++ans;
    //             }
    //         }
    //     }
    // }
    // cout << ans << endl;
    char c;
    while(cin >> c){
        if(c >= 'A' && c <= 'Z') cout << 'J';
        else if(c >= 'a' && c <= 'z') cout << 'j';
        else cout << c;
    }
}