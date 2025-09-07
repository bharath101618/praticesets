#include<iostream>
using namespace std;

int main(){
    int a,i=0,b;
    cout<<"enter base: ";
    cin>>a;
    cout<<"enter expo: ";
    cin>>b;

     int result=1;

    while(i<b){
        result=result*a;
        i++;
    }

    cout<<a<<"^"<<b<<"= "<<result;
    return 0;

}