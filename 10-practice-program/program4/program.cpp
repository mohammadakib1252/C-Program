#include <iostream>
using namespace std;

int main(){
    double balance = 25000;
    int pin;
    int first =1;
    int copypin = 1234;
    double withraw;

    cout << "enter your four digit pin: " << "\n";
    cin >> pin;

    int i=1;

    while(i<=3){
        if(copypin == pin){
            cout << "check balance" << "\n";
            cout << "deposit money" << "\n";
            cout << "withraw money" << "\n";
            cout << "exit" << "\n";
        }
        else {
             (cout << "wrong pin" << "\n");
        }
        i++;

       

    }


    return 0;

}

