#include<iostream>
using namespace std;


int Find_odd(int list[]){
    int n=0;
    int c=0;
    while(list[n] != 0){
        if(list[n]%2 !=0){
            c = c+1;
        }
        n = n + 1;
    }
    return c;
}

int Find_even(int list[]){
    int n=0;
    int c=0;
    while(list[n] != 0){
        if(list[n]%2==0){
            c = c+1;
        }
        n = n + 1;
    }
    return c;
}

int main(){
    int list1[1000];
    int i=0;
    int n=1;
    while (n != 0){
        cout << "Enter an integer: ";
        cin >> n;
        list1[i] = n;
        i++;    
    }
    cout << "#Even numbers = " << Find_even(list1) << endl;
    cout << "#Odd numbers = " << Find_odd(list1) << endl;
}
