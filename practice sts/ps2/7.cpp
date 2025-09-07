#include<iostream>
#include<math.h>
using namespace std;

int main(){
    int n;
    cout<<"enter num: ";
    cin>>n;

    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            cout<<n<<" is not prime";
        }
        else{
            cout<<n<<" is prime";
        }
    }
    
    return 0;
}