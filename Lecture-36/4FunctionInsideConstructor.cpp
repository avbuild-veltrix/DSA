#include<bits/stdc++.h>
using namespace std;

class Car{
public:
    string name;
    bool isE20Compatible;
    int power;
    float mileage;

    Car(string n, bool isE20, int p, float m){
        name = n;
        isE20Compatible = isE20;
        power = p;
        mileage = m;
    }
    Car(string n, int p, float m, bool isE20){
        name = n;
        power = p;
        mileage = m;
        isE20Compatible = isE20;
    }
    Car(int p, string n, bool isE20, float m){
        power = p;
        name = n;
        isE20Compatible = isE20;
        mileage = m;
    }

    Car(){

    }

    void display(){
        cout<<name<<" "<<isE20Compatible<<" "<<power<<" "<<mileage<<endl;
    }
};

void print(Car C){
    cout<<C.name<<" "<<C.isE20Compatible<<" "<<C.power<<" "<<C.mileage<<endl;
}

int main(){
    Car c1;
    c1.name = "Kia Sonet";
    c1.isE20Compatible = true;
    c1.power = 786;
    c1.mileage = 55.5;

    Car c2("BMW M5", true, 889, 47.8);

    print(c1);
    print(c2);

    c1.display();
}