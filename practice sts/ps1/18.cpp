#include<iostream>

using namespace std;

int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;
    int num=n;
    int digit,reverse=0;
    while(n>0){
        digit=n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
    if(reverse==num){
        cout<<reverse<<" is palindrome";
    }
    else{
        cout<<reverse<<" is not palindrome";
    }
    return 0;
}