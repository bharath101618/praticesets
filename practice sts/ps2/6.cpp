#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter num: ";
    cin>>n;

    int digit,reverse=0;

    do{
        digit=n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
    while(n!=0);

    cout<<"reverse num is : "<<reverse;

    return 0;
}