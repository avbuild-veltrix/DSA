#include<bits/stdc++.h>
using namespace std;

int hcf(int a, int b){
    while(b != 0){
        int rem = a % b;
        a = b;
        b = rem;
    }
    return a;
}

int main(){
    int a,b;
    cout<<"Enter two numbers : ";
    cin>>a>>b;

    cout<<"HCF of two numbers will be : ";
    cout<<hcf(a , b);

    return 0;
}


// #include<bits/stdc++.h>
// using namespace std;

// int hcf(int a, int b){
//     for(int i = min(a, b); i > 1; i--){
//         if( a % i == 0 && b % i == 0){
//             return i;
//         }
//     }
//     return 1;
// }

// int main(){
//     int a,b;
//     cout<<"Enter two numbers : ";
//     cin>>a>>b;

//     cout<<"HCF of two numbers will be : ";
//     cout<<hcf(a , b);

//     return 0;
// }