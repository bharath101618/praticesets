#include<iostream>
#include<math.h>

using namespace std;

int main(){
    
    int i,n;

    for(n=2;n<=100;n++){

    for(i=2;i<=sqrt(n);i++){
        if (n%i==0){
            
             break;         
        }
    }
    if (i>sqrt(n)){
    cout<<n<<" ";
}
}
return 0;
}