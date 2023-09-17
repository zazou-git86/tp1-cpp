#include <iostream>
#include <cstdint>
#include "TP1.h"

using namespace std;

double read(){
    double p;
    cout << "Enter the price: ";
    cin >> p;
    while (p<=0){
        cout << "Enter the price: ";
        cin >> p;
    }

    return p;
}

void read(double *price){
    double p1;
    cout << "Enter the price: ";
    cin >> p1;
    while (p1<=0){
        cout << "Enter the price: ";
        cin >> p1;
    }
    *price = p1;
    return;
}

void read(double price){
    double p;
    cout << "Enter the price: ";
    cin >> p;
    while (p<=0){
        cout << "Enter the price: ";
        cin >> p;
    }
    price = p;
    return;
}

void read(double &p){
    double prix;
    cout << "Enter the price: ";
    cin >> prix;
    while (p<=0){
        cout << "Enter the price: ";
        cin >> p;
    }
    p = prix;
    return;
}

int main(){
    double prix = 45;
    //read();
    //read(&prix);
    //cout << prix;
    //read (prix);
    //cout << prix;
    read(prix);
    cout << prix;
    return 0;
}