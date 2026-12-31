#include<bits/stdc++.h>
using namespace std;

class student{ // User defined data type.
public:
    string name;
    int Roll_no;
    float CGPA;
};

int main(){
    student x;// x is an object.

    x.name = "Kartik";
    x.Roll_no = 88;
    x.CGPA = 7.6;
    
    student y;
    y.name = "Indar";
    y.Roll_no = 88;
    y.CGPA = 7.6;
    
    student z;
    z.name = "Avinash";
    z.Roll_no = 88;
    z.CGPA = 7.6;

    cout<<x.name<< " " << x.Roll_no << " " << x.CGPA;
}