#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter num: ";
    cin>>n;

    int fact=1;

    for(int i=1;i<=n;i++){
        fact=fact*i;
    }

    cout<<"the fact of "<<n<< " is "<<fact;

    return 0;
}