#include "Zadatak.h"

Zadatak::Zadatak(int _id, float _tezina, int _brojLinija)
{
	id = _id;
	tezina = _tezina;
	brojLinija = _brojLinija;
	status = false;
}

Zadatak::~Zadatak()
{
	id = tezina = brojLinija = 0;
	status = false;
}

Zadatak::Zadatak(const Zadatak& obj)
{
	id = obj.id;
	tezina = obj.tezina;
	brojLinija = obj.brojLinija;
	status = obj.status;
}

void Zadatak::print(ostream& os) const
{
	os << id << " " << tezina << " " << brojLinija << " ";
	if (status == true)
		os << "da";
	else
		os << "ne";
}
