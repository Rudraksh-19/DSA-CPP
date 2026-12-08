#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v(8);

    int n = v.size();

    cout<<"Vector Array before pushing elements in it : "<<endl;

    for (int i = 0; i < n; i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;

    cout<<"Vector Array after pushing elements in it : "<<endl;
    
    v.push_back(10);    //adds elements at the end
    v.push_back(20);
    v.push_back(30);
    v.pop_back();       //pop elements at the end
    v.push_back(40);

    for(int i = 0; i < v.size(); i++){
        cout<<v[i]<<" ";
    }
}