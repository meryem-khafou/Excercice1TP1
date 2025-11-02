#include "Heure.h"
#include<iostream>
#include "DateHeure.h"
using namespace Time;
using namespace std;


Heure::Heure(int h, int m, int s) :heure(h), minute(m), seconde(s)
{
	cout << "apeller le constructeur de la classe Heure : " << endl;
	if ((0 > this->heure || this->heure > 24) && (this->minute < 0 || this->minute > 60) && (this->seconde < 0 || this->seconde > 60)) {
		this->heure = 0;
		this->minute = 0;
		this->seconde = 0;
	}

}


void Heure::afficher() const
{
	cout << "heure est :" << this->heure << ":" << this->minute << ":" << this->seconde << "." << endl;
}


bool Heure::operator>(const Heure& h)
{
	if ((this->heure == h.heure && this->minute == h.minute && this->seconde > h.seconde) || (this->heure == h.heure && this->minute > h.minute) || (this->heure > h.heure)) {

		return true;
	}
	else {
		return false;
	}
}

Heure::~Heure()
{
	cout << "apeller le destructeur de la classe Heure " << endl;
}