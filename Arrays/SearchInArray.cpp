#include<iostream>
using namespace std;
int main(){
    int arr[] = {45,21,65,-56,-47,10,2,25};
    int n = sizeof(arr)/sizeof(int);
    int target = 65;
    bool flag = false;
    for(int i=0; i<n; i++){
        if (arr[i] == target){
            flag = true;
            break;
        }
    }
    if (flag == true) cout<<"Element found";
    else cout<<"Element not found";    
}