#include <iostream>
using namespace std;

int main(){
    int arr[] = {10,20,30,40,50,60};
    int n = sizeof(arr)/ sizeof(int);
    int i = 0;
    int j = n-1;

    cout<<"Normal array :- "<<endl;
    
    for(int ele : arr){
        cout<<ele<<" ";
    }
    cout<<endl;

    while(i<j){
        // Swapping each respective first and last elements in the array
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }

    cout<<"Reversed Array :- "<<endl;
    
    for(int ele : arr){
        cout<<ele<<" ";
    }
    cout<<endl;
}