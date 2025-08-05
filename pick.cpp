#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    vector<string> cities;
    while(s != ""){
        getline(cin,s);
        bool ok = false;
        for(int i = 1; i + 1 < s.size(); ++i){
            if(s[i] == 'i' || s[i] == 'I'){
                ok = true;
            }
        }
        if(ok) cities.push_back(s);
    }
    int n = cities.size();
    srand(time(NULL));
    int x = rand() % n;
    s = cities[x];
    int i = 0;
    cout << "Are you from " << s << "? Because you're the only ";
    while(s[i] != 'i' && s[i] != 'I'){
        cout << s[i];
        ++i;
    }
    cout << " I ";
    ++i;
    while(i < s.size()){
        cout << s[i];
        ++i;
    }
    cout << endl;
    return 0;
}