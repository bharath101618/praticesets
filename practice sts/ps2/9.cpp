#include<iostream>
using namespace std;

int main(){
    int n;
   
    do{
         cout<<"enter number: ";
         cin>>n;

        if(n<0){
            break;
        }
    }
    while(n>0);

    return 0;
}