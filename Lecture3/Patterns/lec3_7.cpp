// Qs: Write a program to print Floyd's triangle using numbers and alphabets.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    int num=1;

    for(int i=0 ;i<n ;i++){
        for(int j=0 ;j<=i ;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<"\n";
    }
    cout<<"\n";

    //Character version
    char alpha='A';
    for(int i=0 ;i<n ;i++){
        for(int j=0 ;j<=i ;j++){
            cout<<alpha<<" ";
            alpha++;
        }
        cout<<"\n";
    }
    return 0;
}