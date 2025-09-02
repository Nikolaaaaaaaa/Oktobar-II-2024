#include "Lekcija.h"

Lekcija::Lekcija(int _id, float _tezina, float _stranice)
{
	id = _id;
	tezina = _tezina;
	stranice = _stranice;
	status = false;
}

Lekcija::~Lekcija()
{
	id = tezina = stranice = 0;
	status = false;
}

Lekcija::Lekcija(const Lekcija& obj)
{
	id = obj.id;
	tezina = obj.tezina;
	stranice = obj.stranice;
	status = obj.status;
}

void Lekcija::print(ostream& os) const
{
	os << id << " " << tezina << " " << stranice << " ";
	if (status == true)
		os << "da";
	else
		os << "ne";
}
