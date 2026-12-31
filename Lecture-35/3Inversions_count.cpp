#include<bits/stdc++.h>
using namespace std;

int inversion_count;

void print(vector<int> &arr){
    for(int ele : arr){
        cout<<ele<<" ";
    }
    cout<<endl;
}

int inversions(vector<int> &a, vector<int> &b){
    int i = 0, j = 0, count = 0;
    int m = a.size();
    int n = b.size();

    while(i < m && j < n){
        if(a[i] <= b[j]){
            i++;
        }else{
            count += (m-i);
            j++;
        }
    }
    return count;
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
        k++;
        i++;
    }

    while(j < b.size()){
        c[k] = b[j];
        k++;
        j++;
    }
}

void mergeSort(vector<int> &arr){
    if(arr.size() <= 1){
        return;
    }

    int n = arr.size();
    vector<int> a(n/2);
    vector<int> b(n - n/2);
    int idx = 0;

    for(int i = 0; i < n/2; i++){
        a[i] = arr[idx];
        idx++;
    }

    for(int i = 0; i < n - n/2; i++){
        b[i] = arr[idx];
        idx++;
    }
    mergeSort(a);
    mergeSort(b);
    inversion_count += inversions(a,b);
    merge(a, b, arr);
}

int main(){
    inversion_count = 0;
    vector<int> arr = {4,6,2,7,1,8,0,9,5,3};
    print(arr);
    mergeSort(arr);
    print(arr);
    cout<<endl<<inversion_count;
    return 0;
}