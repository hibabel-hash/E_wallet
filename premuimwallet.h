#pragma once
#include "wallet_standard.h"
class premuimwallet :virtual
    public wallet_standard
{
private:
    double cashbackcummule;
public:
    premuimwallet(string = "", double = 0, string = "");
    void afficher_type()const;

};

