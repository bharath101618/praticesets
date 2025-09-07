#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;
    int original=n;
    int rev=0,digit;
    for(;n!=0;n=n/10){
        digit=n%10;
        rev=rev*10+digit;
    }
    if(rev==original){
        cout<<rev<<" is palindrome"<<endl;
    }
    else{
        cout<<rev<<" is not palindrome"<<endl;
    }
    return 0;
}