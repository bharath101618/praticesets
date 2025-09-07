#include<iostream>
#include<math.h>

using namespace std;

int main(){
    int a;
    cout<<"enter number: ";
    cin>>a;

    for(int i=2;i<=sqrt(a);i++){
        if (a%i==0){
            cout<<"num is not prime";
            return 0;
        }
    }
cout<<a<<" is prime";
return 0;
}