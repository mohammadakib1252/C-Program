#include <iostream>
#include <string> 
using namespace std;

int main (){
    int unit;
    string name;
    double bill = 0, FinallBill = 0;
    double surcharge = 0, discount = 0;
    int metercharge = 50;
    

    cout << "enter your good name: " << "\n";
    getline (cin, name);

    cout << "enter your consumed units: " << "\n";
    cin >> unit;

    int copy = unit;

    
    if(unit >300){
        bill += (unit-300) * 10;
        unit = 300;
    }
    if(unit >=201 && unit <=300){
        bill += (unit - 200)*7;
        unit = 200;

    }
    if(unit >=101 && unit <=200){
        bill += (unit - 100)*5;
        unit = 100;
    }
     bill +=(unit*3) + metercharge;

     if(bill >=2000){
        surcharge = (bill*5/100);
        FinallBill=  bill + surcharge;
     }
     else if(bill <=500){
        discount = (bill*2/100);
        FinallBill =  bill - discount;
     }
     else{
        FinallBill = bill;
     }

     cout << "name: " << name << "\n";
     cout << "consumed units: " << copy << "\n";
     cout << "metercharge: " << metercharge << "\n";
     cout << "bill: " << bill << "\n";
     cout << "surcharge: " << surcharge << "\n";
     cout << "discount: " << discount << "\n";
     cout << "your final bill is: " << FinallBill << "\n";
    
    return 0;

}