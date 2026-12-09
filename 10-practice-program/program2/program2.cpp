#include <iostream> 
#include <string> 

using namespace std;

int main(){
    int a , b;
    int operation;
    int addition, substraction, divide, multiplication, modulus;

    cout << "enter the value of a:" << "\n";
    cin >> a;

    cout << "enter the value of b:" << "\n";
    cin >> b;

    cout << "choose operation number " << "\n";
    cin >> operation;

    

    switch(operation){
        case 1 : { cout << "addition" << a+b << "\n"; 
        break;

    }   case 2 : { cout << "substraction" << a-b << "\n";
        break;

    }   case 3 : { cout << "multiplication" << a*b  << "\n";
        break;

    }   case 4 : "division";
        break;

        case 5 : "modulus";
        break;
        
        default : " you are not dial a valid input";
        }

        if('4'){
            int num = a, b;
            float value = (int) num;
        }
        else {
            float value = a, b;
            int num = value;
        }
        cout << '5' << "\n";




        return 0;
        
        
    }
    
    
