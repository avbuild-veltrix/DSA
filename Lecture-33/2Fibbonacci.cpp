#include<bits/stdc++.h>
using namespace std;

void Fibbonacci(int n, int a, int b){
    if(n == 0){
        return;
    }
    cout<<a<<" ";

    Fibbonacci(n-1, b, a+b);
}

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;

    cout<<"The Fibbonacci Series till 1 to "<< n<< " is : ";
    Fibbonacci(n, 0, 1);

    return 0;
}
