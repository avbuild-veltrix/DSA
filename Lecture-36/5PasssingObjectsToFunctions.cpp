#include<bits/stdc++.h>
using namespace std;

class Student{
public:
    string name;
    int RollNo;
    float CGPA;

    Student(string n, int R, float C){
        name = n;
        RollNo = R;
        CGPA = C;
    }

    Student(){

    }

    void display(){
        cout<<name<<" "<<RollNo<<" "<<CGPA<<endl;
    }
};

void change(Student &S1){
    S1.name = "Avinash";
}

int main(){
    Student S1;
    S1.name = "Kartik";
    S1.RollNo = 88;
    S1.CGPA = 7.6;

    Student S2("Indar", 88, 7.6);
    change(S1);
    
    S1.display();
    S2.display();
}