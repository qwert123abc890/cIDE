#include<iostream>
using namespace std;
int main(){
    int a;
    cin>>a;
    if ((a>4&&a<=12)&&(a/2==0)){
        cout<<1;
    }
    else{cout<<0;}

    if ((a>4&&a<=12)||(a/2==0)){
        cout<<1;
    }
    else{cout<<0;}

     if ((a>4&&a<=12)^(a/2==0)){
        cout<<1;
    }
    else{cout<<0;}

     if ((a>4&&a<=12)&&(a/2==0)){
        cout<<1;
    }
    else{cout<<0;}
}