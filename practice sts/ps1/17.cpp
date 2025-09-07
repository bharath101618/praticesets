#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter num: ";
    cin>>n;

    int a=0,b=1,sum;

    for(int i=0;i<=n;i++){
        cout<<a<<" ";
        sum=a+b;
        a=b;
        b=sum;
    }
    cout<<"fobnocii series is: "<<endl;
    return 0;

}