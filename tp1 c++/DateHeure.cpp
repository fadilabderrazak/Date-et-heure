#include "DateHeure.h"

DateHeure::DateHeure(int h, int m, int s, int j, int mo, int a):Heure(h,m,s)
{
	if (a % 4 == 0) {
		if (mo == 2) {
			if (j < 0 || j>28)
				j = 0;
		}
	}
	else { 
		if (mo == 2) {
			if (j < 0 || j>29)
				j = 0;
		}

	}
	if (mo % 2 != 0) {
		if (j < 0 || j>31)
			j = 0;
	}
	else {
		if (j < 0 || j>30)
			j = 0;
	}
	if (mo < 0 || mo>12)
		mo = 0;
	if (a < 0)
		a = 0;

	this->jour = j;
	
	this->mois = mo;
	
	this->annee = a;
}

void DateHeure::afficher() const
{
	cout << this->jour << "/" << this->mois << "/" << this->annee << endl;
	Heure::afficher();
}

bool DateHeure::operator>(const DateHeure&d) const
{
	return (this->annee > d.annee)
		|| (this->annee == d.annee && this->mois > d.mois)
		|| (this->annee == d.annee && this->mois == d.mois && this->jour > d.jour)
	||Heure::operator>(d);
}
