// #include<bits/stdc++.h>
// using namespace std;

// void print(vector<int> &c){
//     for(int ele:c){
//         cout<<ele<<" ";
//     }
//     cout<<endl;
// }

// void merge(vector<int> &a, vector<int> &b, vector<int> &c){
//     int i = 0, j = 0, k = 0;

//     while(i < a.size() && j < b.size()){
//         if(a[i] < b[j]){
//             c[k] = a[i];
//             k++;
//             i++;
//         }else{
//             c[k] = b[j];
//             k++;
//             j++;
//         }
//     }

//     while(i < a.size()){
//         c[k] = a[i];
//         k++;
//         i++;
//     }

//     while(j < b.size()){
//         c[k] = b[j];
//         k++;
//         j++;
//     }
// }

// int main(){
//     vector<int> a = {2,3,6,8};
//     vector<int> b = {1,4,5,7,9,10};
//     vector<int> c(a.size() + b.size());
//     merge(a , b, c);
//     print(c);
//     return 0;
// }

// #include<bits/stdc++.h>
// using namespace std;

// void print(vector<int> &a){
//     for(int ele : a){
//         cout<<ele<<" ";
//     }
//     cout<<endl;
// }

// void merge(vector<int> &a, vector<int> &b, vector<int> &c){
//     int n = c.size();
//     int i = 0, j = 0, k = 0;

//     while(i < a.size() && j < b.size()){
//         if(a[i] < b[j]){
//             c[k] = a[i];
//             i++;
//             k++;
//         }else{
//             c[k] = b[j];
//             j++;
//             k++;
//         }
//     }

//     while(i < a.size()){
//         c[k] = a[i];
//         i++;
//         k++;
//     }

//     while(j < b.size()){
//         c[k] = b[j];
//         j++;
//         k++;
//     }
// }

// int main(){
//     vector<int> a = {2,3,6,8};
//     vector<int> b = {1,4,5,7,9,10};
//     vector<int> c(a.size() + b.size());
//     merge(a , b, c);
//     print(c);
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;

void print(vector<int> &c){
    for(int i = 0; i < c.size(); i++){
        cout<<c[i] <<" ";
    }
    cout<<endl;
}

void merge(vector<int> &a, vector<int> &b, vector<int> &c){
    int i = 0, j = 0, k = 0;

    while(i < a.size() && j < b.size()){
        if(a[i] < b[j]){
            c[k] = a[i];
            i++;
            k++;
        }else{
            c[k] = b[j];
            j++;
            k++;
        }
    }

    while(i < a.size()){
        c[k] = a[i];
        i++;
        k++;
    }

    while(j < b.size()){
        c[k] = b[j];
        j++;
        k++;
    }

}

int main(){
    vector<int> a = {2,3,5,7,9};
    vector<int> b = {0,1,4,6,8};
    vector<int> c(a.size() + b.size());
    
    cout<<"The shorted vector after merging is : ";
    merge(a, b, c);
    print(c);
    return 0;
}