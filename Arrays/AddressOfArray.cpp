#include<iostream>
using namespace std;
int main(){
    int arr[] = {10,56,48,-87};
    int n = sizeof(arr)/sizeof(int);
    cout<<arr<<endl; //address of first element of array
    cout<<&arr[0]<<endl; // address of first element of array 
    cout<<&arr[1]<<endl; // address of second element of array 
    cout<<&arr[2]<<endl; // address of third element of array 
    cout<<&arr[3]<<endl; // address of forth element of array 
}