#pragma once
#include<iostream>
namespace Time {
	class Heure
	{
	protected:
		int heure;
		int minute;
		int seconde;
	public:
		Heure(int h = 0, int m = 0, int s = 0);
		void afficher()const;
		bool operator>(const Heure& h);
		~Heure();



	};

}