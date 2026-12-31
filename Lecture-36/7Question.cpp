// Make a fraction class which supports multiplication, addition and simplify.

#include<bits/stdc++.h>
using namespace std;

class Fraction{
public:
    int numerator;
    int denomenator;
    
    Fraction(int numerator, int denomenator){
        this->numerator = numerator;
        this->denomenator = denomenator;
    }

    Fraction(){

    }

    void simplify(){
        int hcf = gcd(abs(numerator), abs(denomenator));

        numerator = numerator / hcf;
        denomenator = denomenator / hcf;

        if(denomenator < 0){
            numerator =- numerator;
            denomenator =- denomenator;
        }
    }

    void print(){
        cout<<numerator<<"/"<<denomenator<<endl;
    }
};

Fraction multiply(Fraction &F1, Fraction &F2){
    Fraction result;
    result.numerator = F1.numerator * F2.numerator;
    result.denomenator = F1.denomenator * F2.denomenator;
    result.simplify();
    return result;
}

Fraction addition(Fraction &F1, Fraction &F2){
    Fraction result;
    result.numerator = F1.numerator * F2.denomenator + F2.numerator * F1.denomenator;
    result.denomenator = F1.denomenator * F2.denomenator;
    result.simplify();
    return result;
}

int main(){
    Fraction F1(56, 65);
    Fraction F2(100, 10);
    Fraction ans1 = multiply(F1,F2);
    Fraction ans2 = addition(F1,F2);
    F1.print();
    F2.print();
    cout<<"Addition will be ";
    ans2.print();
    cout<<"Multiplication will be ";
    ans1.print();
    cout<<endl;
}