// Qs: Write a program to print reverse triangular patterns using numbers and alphabets.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    for(int i=0 ;i<n ;i++){

        for(int j=i+1 ;j>0 ;j--){
            cout<<j<<" ";
        }
        cout<<"\n";
    }
    cout<<"\n";
    //Character version
    
    for(int i=0 ;i<n ;i++){
        char alpha='A';
        for(int j=i+1 ;j>0 ;j--){
            cout<<char(alpha+(j-1))<<" ";
        }
        cout<<"\n";
    }
    return 0;
}