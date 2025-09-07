#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;

    int i;
    int sum=0;

    for (i=1;i<=n;i++){
        sum=sum+i;
    }
    cout<<"sum is: "<<sum;

    return 0;
}