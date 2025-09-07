#include<iostream>
using namespace std;

int main(){
    int a,b;
    cout<<"enter numbers: ";
    cin>>a>>b;

    float temp=1;

    while(b!=0){
        temp=b;
        b=a%b;
        a=temp;
    }
    cout<<"gcd is : "<<temp;
    return 0;
}