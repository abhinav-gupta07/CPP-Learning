// Qs: Write a program to print a number pyramid pattern.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    for(int i=0 ;i<n  ;i++){

        //Space
        for(int j=n-(i+1) ;j>0 ;j--){
            cout<<" ";
        }
        //left side pattern
        for(int k=0 ;k<=i ;k++){
            cout<<k+1;
        }
        //right side pattern
        for(int l=i ;l>0 ;l--){
            cout<<l;
        }
        cout<<"\n";
    }
    return 0;
}