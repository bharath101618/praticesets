#include<iostream>
using namespace std;

int main(){
    int n=1;

    for(n;n<=50;n++){
    
    if ((n%3==0) && (n%5==0)){
        cout<<"FIZZBUZZ"<<endl;
    }
    else if(n%5==0){
        cout<<"BUZZ"<<endl;
    }
    else if (n%3==0){
        cout<<"Fizz"<<endl;
    }
}
return 0;
}
