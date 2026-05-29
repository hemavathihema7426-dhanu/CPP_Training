#include <iostream>
using namespace std;

int main(){
    int n,num,freq;
    int largest,smallest;

    cout<<"enter number of elements:";
    cin>>n;

    for(int i=0;i<n;i++){
        cout <<"enter number and frequency:";
        cin>>num>>freq;
        if(i==0){
            largest=smallest=num;
        }
        if(num>largest)
        largest=num;
        
        if(num<smallest)
        smallest=num;
    }
    cout<<"largest number="<<largest<<endl;
    cout<<"smallest number="<<smallest<<endl;

    return 0;


}