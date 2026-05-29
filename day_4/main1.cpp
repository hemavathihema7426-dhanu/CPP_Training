#include<iostream>
using namespace std;

int main (){
    int arr[15];

    cout << "enter 15 numbers :"<< endl;
    for(int i=0;i<15;i++) {
        cin >> arr[i];
    }
    cout <<"The numbers are :" << endl;
    for(int i=0;i<15;i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}