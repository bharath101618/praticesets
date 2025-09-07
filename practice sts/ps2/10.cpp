#include<iostream>

using namespace std;

int main(){
    int sum=0;
    int i=1;
    for(i;i<=100;i++){
        if(i%2==0){
            sum=sum+i;
        }
    }
    cout<<sum;
    return 0;
}