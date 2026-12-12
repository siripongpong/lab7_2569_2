#include<iostream>
using namespace std;

int main(){
    string password;
    cout << "Create a password: ";
    cin >> password;
    int c = 0;
    int i = 0;
    while (i<9 and c < 3){
        if(password[i] == '7'){
            c = c + 1;
            if(c==3 and password[i+1] == '7'){
                c = 0;
            }
        }
        else{
            c = 0;
        }
        i = i +1;
    }
    if (c==3){
        cout << "Good password.";
    }    
    else{
        cout << "Bad password.";
    }
  return 0;
}

