#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;

    float sum=0;
    for(int i=0;i>=0;i++){
        sum=sum+n%10;
        n=n/10;
    }
    cout<<"sum is : "<<sum<<endl;
    return 0;
}