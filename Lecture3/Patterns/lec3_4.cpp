// Qs: Write a program to print triangular patterns with the same number or alphabet repeated in each row.
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Number : ";
    cin>>n;
    
    for(int i=0 ;i<n ;i++){
        
        for(int j=0 ;j<=i ;j++){
            cout<<i+1;
        }
        cout<<"\n";
    }
    cout<<"\n";
    // same for characters
    char alpha='A';

    for(int i=0 ;i<n ;i++){
        
        for(int j=0 ;j<=i ;j++){
            cout<<alpha;
        }
        alpha++;
        cout<<"\n";
    }
    return 0;
}