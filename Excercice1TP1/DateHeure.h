#pragma once
#include "Heure.h"
#include<iostream>
namespace Time {
    class DateHeure :public Heure {
    private:
        int jour;
        int mois;
        int annee;
    public:
        DateHeure(int h, int m, int s, int j, int mo, int ann);
        void afficher()const;
        bool operator>(const DateHeure& d);
        ~DateHeure();




    };
}