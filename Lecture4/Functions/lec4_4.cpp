// Qs: Write a program to calculate the binomial coefficient (nCr) using functions.
#include<iostream>
using namespace std;


int FactN(int n){
    int fact=1;
    for(int i=1 ;i<=n ;i++){
        fact *=i;   
    }

    return fact;
}


int nCr(int a ,int b){
    int fact_a=FactN(a);
    int fact_b=FactN(b);
    int fact_amb=FactN(a-b);

    return fact_a /(fact_b*fact_amb);
}


int main(){ 
    int n;
    int r;
    cout <<"n : ";
    cin>>n;
    cout<<"r : ";
    cin>>r;

    cout<<"Binomial Coefficient : "<<nCr(n,r);

    return 0;
}