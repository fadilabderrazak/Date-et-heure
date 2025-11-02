#include "Heure.h"

Heure::Heure(int h, int m, int s)
{
	if (h < 0 || h>23) {
		h = 0;
	}
	this->heure = h;
	if (m < 0 || m>59) {
		m = 0;
	}
	this->minute = m;
	if (s < 0 || s>59) {
		s = 0;
	}
	this->seconde = s;
}

void Heure::afficher() const
{
	cout << this->heure << ":" << this->minute << ":" << this->seconde << endl;
}

bool Heure::operator>(const Heure&h) const
{
	return (this->heure > h.heure)
		|| (this->heure == h.heure && this->minute > h.minute)
		|| (this->heure == h.heure && this->minute == h.minute && this->seconde > h.seconde);
}

