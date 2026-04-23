#include <iostream>
#include "transaction.h"
#include <string>
using namespace std;

    Transaction::Transaction(string desc, double amount) : description(desc), amount(amount) 
    {

    }


    double Transaction::getAmount() const {
        return amount;
    }   
