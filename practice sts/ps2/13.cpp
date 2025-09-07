#include<iostream>
#include<math.h>

using namespace std;

int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;

    int original=n;

    int temp=n;
   int sum=0;
    while(temp>0){
        int digit=temp%10;
        sum=sum+digit*digit*digit;
        temp=temp/10;
    }

    if (sum==original){
        cout<<"is armstrong";
    }
    else{
        cout<<"not armstrong";
    }
    return 0;
}