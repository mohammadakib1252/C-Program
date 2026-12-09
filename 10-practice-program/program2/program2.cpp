#include <iostream> 
#include <string> 

using namespace std;

int main(){
    int a , b, num;
    int operation;
    int addition, substraction, divide, multiplication, modulus;
    float value;

    cout << "enter the value of a:" << "\n";
    cin >> a;

    cout << "enter the value of b:" << "\n";
    cin >> b;

    cout << "choose operation number " << "\n";
    cin >> operation;

    
    
    switch(operation){
        case 1 : { cout << "addition: " << a+b << "\n"; 
        break;

    }   case 2 : { cout << "substraction: " << a-b << "\n";
        break;

    }   case 3 : { cout << "multiplication: " << a*b  << "\n";
        break;
  
    }   case 4 : { cout  << "division: "  << (float)a/b << "\n";
        break;

    }   case 5 : { cout << "modulus: " << a%b << "\n"; 
        break;
    }
        default : {
            cout << "you are not dial a valid input" << "\n";
            break;
        }
        }

    
        return 0;
        
        
    }
    
    
