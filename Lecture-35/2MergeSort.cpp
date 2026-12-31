// #include<bits/stdc++.h>
// using namespace std;

// void print(vector<int> &c){
//     for(int i = 0; i < c.size(); i++){
//         cout<<c[i]<<" ";
//     }
//     cout<<endl;
// }

// void merge(vector<int> &a, vector<int> &b, vector<int> &c){
//     int i = 0, j = 0, k = 0;
//     while(i < a.size() && j < b.size()){
//         if(a[i] < b[j]){
//             c[k] = a[i];
//             i++;
//             k++;
//         }else{
//             c[k] = b[j];
//             k++;
//             j++;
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

// void MergeSort(vector<int> &arr){
//     int n = arr.size();
//     if( n <= 1){
//         return;
//     }
//     int idx = 0;
//     vector<int> a(n/2);
//     vector<int> b(n - n/2);
//     for(int i = 0; i < n/2; i ++){
//         a[i] = arr[idx];
//         idx++;
//     }

//     for(int i = 0; i < n-n/2; i++){
//         b[i] = arr[idx];
//         idx++;
//     }
//     MergeSort(a);
//     MergeSort(b);
//     merge(a,b,arr);
// }


// int main(){
//     vector<int> arr = {4,6,2,9,5,3,7,1,0,8};
//     print(arr);
//     mergeSort(arr);
//     print(arr);

//     return 0;
// }


// #include<bits/stdc++.h>
// using namespace std;

// void print(vector<int> &arr){
//     for(int ele : arr){
//         cout<<ele<<" ";
//     }
//     cout<<endl;
// }

// void merge(vector<int> &a, vector<int> &b, vector<int> &c){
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
//         k++;
//         i++;
//     }

//     while(j < b.size()){
//         c[k] = b[j];
//         k++;
//         j++;
//     }
// }

// void mergeSort(vector<int> &arr){
//     if(arr.size() <= 1){
//         return;
//     }

//     int n = arr.size();
//     vector<int> a(n/2);
//     vector<int> b(n - n/2);
//     int idx = 0;

//     for(int i = 0; i < n/2; i++){
//         a[i] = arr[idx];
//         idx++;
//     }

//     for(int i = 0; i < n - n/2; i++){
//         b[i] = arr[idx];
//         idx++;
//     }
//     mergeSort(a);
//     mergeSort(b);
//     merge(a, b, arr);
// }

// int main(){
//     vector<int> arr = {4,6,2,7,1,8,0,9,5,3};
//     print(arr);
//     mergeSort(arr);
//     print(arr);

//     return 0;
// }