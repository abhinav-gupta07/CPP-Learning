// Qs: Write a program to print right-aligned inverted triangle patterns using numbers and alphabets.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    for(int i=0 ;i<n ;i++){
        //For Space
        for(int j=0 ;j<i ;j++){
                cout<<" ";
        }
        //For number
        for(int k=n-i ;k>0 ;k--){
            cout<<i+1;
        }
        cout<<"\n";
    }

    cout<<"\n";
    char alpha='A';
    //Character version
    for(int i=0 ;i<n ;i++){
        //Space
        for(int j=0 ;j<i ;j++){
            cout<<" ";
        }
        //Characters
        for(int k=n-i ;k>0 ;k--){
            cout<<alpha;
        }
        alpha++;
        cout<<"\n";
    }
    return 0;
}