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
  
    }   case 4 :if(b!=0){
         cout  << "division: "  << (float)a/b << "\n";

    }   else {
        cout << "division cannot calculate by zero" << "\n";
    }
        break;

      case 5 : if(b!=0){
        cout << "modulus: " << a%b << "\n";
    }
        else {
        cout << "modulus cannot calculte  by zero" << "\n";
    }
        break;
    
        default :{
        cout << "you are not dial a valid input" << "\n";
    }
        break;
    
    }

        return 0;
        
        
    }
    
    
