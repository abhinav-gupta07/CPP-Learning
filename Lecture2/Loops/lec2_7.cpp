// Qs: Write a program to find the factorial of a number using a for loop.
#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Number : ";
    cin>>n;

    int fact=1;

    for(int i=1;i<=n;i++){
        fact *=i;
    }
    
    cout<<"Factorial of "<<n<<" = "<<fact<<"\n";

    return 0;
}