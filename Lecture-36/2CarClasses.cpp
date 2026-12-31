#include<bits/stdc++.h>
using namespace std;

class car{
public:
    string name;
    int power;
    float mileage;
    bool isE20Compatible;
};

int main(){
    car BMW;
    BMW.name = "BMW_XM" ;
    BMW.power = 4395;
    BMW.mileage = 61.9;
    BMW.isE20Compatible = true;

    cout<<BMW.name << " " << BMW.power << " " << BMW.mileage << " " << BMW.isE20Compatible;
}