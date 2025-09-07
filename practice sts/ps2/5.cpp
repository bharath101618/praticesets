#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;
    int i=1;
    int fact=1;
    while(i<=n){
        fact=fact*i;
        i++;
    }
    cout<<"factorial is : "<<fact<<endl;

    return 0;
}