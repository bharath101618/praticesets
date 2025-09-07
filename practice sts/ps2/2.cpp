#include<iostream>
using namespace std;

int main(){
    int i=1;
    int count=0;

    while(count<10){
        if(i%2==0){
            cout<<i<<" "<<endl;
            count++;
        }
        i++;
    }
    return 0;
}