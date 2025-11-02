#include "DateHeure.h"
#include<iostream>
#include"Heure.h"
using namespace Time;
using namespace std;
DateHeure::DateHeure(int h, int m, int s, int j, int mo, int ann) :Heure(h, m, s)
{
	cout << "apell au constructure of dateHeure :" << endl;
	if ((this->jour < 0 || this->jour > 31) && (this->mois < 0 || this->mois > 12) && (this->annee < 0 || this->annee > 2025)) {
		this->jour = 1;
		this->mois = 1;
		this->annee = 1;
	}
	this->jour = j;
	this->mois = mo;
	this->annee = ann;
}
void  DateHeure::afficher()const {
	cout << "le jour est : " << this->jour << endl;
	Heure::afficher();
}

bool DateHeure::operator>(const DateHeure& d)
{
	if ((this->annee == d.annee && this->mois == d.mois && this->jour > d.jour) || (this->annee == d.annee && this->mois > d.mois) || (this->annee > d.annee)) {
		return true;
	}
	else if (this->annee == d.annee && this->mois == d.mois && this->jour == d.jour) {
		return Heure::operator>(d);
	}
}

DateHeure::~DateHeure()
{

	cout << "appeler le destructeur de la classe date_heur :" << endl;
}