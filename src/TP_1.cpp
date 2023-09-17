#include "TP1.h"
#include <iostream>
#include <cstdint>

using namespace std; 

double readPrice(){

    double priceEntered; 
    cout << "Enter a price : ";
    cin >> priceEntered; 

    while (priceEntered <= 0){
        cout << " Value Error null or negative. Enter a price : ";
        cin >> priceEntered; 
    }
        
    return priceEntered;
}

int main(){
    readPrice();
    return 0;
}