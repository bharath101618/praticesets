#include<iostream>

using namespace std;

int main(){
    int n;
    float sum=0,count=0;
    do{
        cout<<"enter number: ";
        cin>>n;

        if (n==-1){
            break;
        }
        sum=sum+n;
        count++;
    }
    while(n>0);

    cout<<"average is : "<<sum/count<<endl;
    
}