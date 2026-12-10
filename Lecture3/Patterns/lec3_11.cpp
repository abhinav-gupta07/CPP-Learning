// Qs: Write a program to print a butterfly pattern using stars.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    //upper pattern
    for(int i=0 ;i<n ;i++){

        //left stars
        for(int j=0 ;j<=i ;j++){
            cout<<"*";
        }

        //inside space
        for(int j=0 ;j<2*(n-i-1) ;j++){
            cout<<" ";
        }
        
        //right stars 
        for(int j=0 ;j<=i ;j++){
            cout<<"*";
        }
        cout<<"\n";
    }

    //lower pattern
    for(int i=0 ;i<n ;i++){

        //left stars
        for(int j=n-i ;j>0 ;j--){
            cout<<"*";
        }

        //inside space
        for(int j=0 ;j<2*i ;j++){
            cout<<" ";
        }

        //right stars
        for(int j=n-i ;j>0 ;j--){
            cout<<"*";
        }

        cout<<"\n";        
    }
    return 0;
}