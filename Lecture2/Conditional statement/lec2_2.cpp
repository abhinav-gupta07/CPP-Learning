// Qs: Write a program to check whether a character is uppercase, lowercase or not an alphabet
#include<iostream>
using namespace std;

int main(){
    // uppercase range :- 65-90
    // lowercase range :- 97-122

    char letter;
    cout << "Enter aphlabet : ";
    cin >> letter;

    int ascii_value = (int)letter;
    // cout<<ascii_value;

    // To check wheather letter is upper case or lower case
    if(ascii_value>=65 && ascii_value<=90){
        cout << "Upper case letter.\n";
    }
    else if(ascii_value>=97 && ascii_value<=122){
        cout << "Lower case letter.\n";
    }
    else{
        cout << "Given character is not an alphabet.\n";
    }

    return 0;
}