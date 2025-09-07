#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;

    int largest=0;
    int digit;
    do{
        digit=n%10;
        if(digit>largest){
            largest=digit;
        }
         n=n/10;
    }
    while (n!=0);

    cout<<"largest num is: "<<largest<<endl;
    return 0;
}