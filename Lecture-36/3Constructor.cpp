#include<bits/stdc++.h>
using namespace std;

class student{
public:
    string name;
    int Roll_No;
    float CGPA;

    student(string n, int R, float C){ // Parameterised Constructor
        name = n;
        Roll_No = 88;
        CGPA = 7.6;
    };
    student(string n, float C, int R){ // Parameterised Constructor
        name = n;
        CGPA = 7.6;
        Roll_No = 88;
    };
    student(int R, float C, string n){ // Parameterised Constructor
        Roll_No = 88;
        CGPA = 7.6;
        name = n;
    };

    student(){// Default Constructor

    };
};

int main(){
    student Kartik("Kartik", 88, 7.6);

    cout<<Kartik.name<<" "<< Kartik.Roll_No;
}