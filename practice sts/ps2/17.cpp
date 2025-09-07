#include<iostream>

using namespace std;

int main(){
    int a,b;
    cout<<"enter numebrs: ";
    cin>>a>>b;

    int temp;
    while(b!=0){
        b=a%b;
        temp=b;
        a=temp;
    }
    cout<<"the gcd is : "<<a<<endl;
    return 0;

}