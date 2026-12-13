#include <iostream>
#include <string>
using namespace std;

int main (){
    int value;

   { cout << "enter the value" << "\n";
    cin >> value;}

    for(int i=1; i<=value; i+=1){
        cout << "hello akib" << "\n";
    }

    return 0;
}