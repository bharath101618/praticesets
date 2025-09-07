#include<iostream>
#include<math.h>

using namespace std;

int main(){
    float a,b,c;
    cout<<"enter the numbers: "<<endl;
    cin>>a>>b>>c;

    float d;
    d=b*b-4*a*c;
    cout<<"d is : "<<d<<endl;

    float root1,root2;

    if(d>0){
        root1=(-b+(sqrt(d))/2*a);
        root2=(-b-(sqrt(d))/2*a);
        cout<<"the roots are real and distinct"<<root1<< "and"<<root2<<endl;
    }
    else if(d==0){
        root1=(-b+(sqrt(d))/2*a);
        cout<<"roots are real and equal: " <<root1<< "and"<<root2<<endl;
    }

    else{
        float real,img;
        real=-b/2*a;
        img=(sqrt(-d))/2*a;
        cout<<"roots are complex and imainary: "<<endl;
        cout<<real<<"+"<<img<<"i";

    }
    return 0;
}