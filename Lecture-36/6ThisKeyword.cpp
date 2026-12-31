#include<bits/stdc++.h>
using namespace std;

class Pokemon{
public:
    string name;
    string type;
    int HP;

    Pokemon(string name, string type, int HP){
        this->name = name;
        this->type = type;
        this->HP = HP;
    }

    Pokemon(){

    }

    void display(){
        cout<<name<<" "<<type<<" "<<HP<<endl;
    }
};

int main(){
    Pokemon P1("Pikachu", "Electric", 90);
    Pokemon P2("Charizard", "Fire-Flying", 120);
    Pokemon P3("Mewtwo", "Psychic", 200);

    P3.display();
}