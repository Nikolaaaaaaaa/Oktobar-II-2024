#include "LekcijaNormalna.h"

LekcijaNormalna::LekcijaNormalna(char _naziv[], float _tezina, float _duzina)
{
	strcpy(naziv, _naziv);
	tezina = _tezina;
	duzina = _duzina;
}

LekcijaNormalna::LekcijaNormalna(const LekcijaNormalna& obj)
{
	strcpy(naziv, obj.naziv);
	tezina = obj.tezina;
	duzina = obj.duzina;
}

float LekcijaNormalna::operator+(float vr)
{
	return vr+this->GetVrednost();
}

bool LekcijaNormalna::operator>(float vr)
{
	return this->GetVrednost() > vr;
}

bool LekcijaNormalna::operator>(LekcijaNormalna obj)
{
	return this->GetVrednost() > obj.GetVrednost();
}

bool LekcijaNormalna::operator<(LekcijaNormalna obj)
{
	return this->GetVrednost() < obj.GetVrednost();
}

istream& operator>>(istream& is, LekcijaNormalna& obj)
{
	is >> obj.naziv >>  obj.tezina  >> obj.duzina;
	return is;
}

ostream& operator<<(ostream& os, const LekcijaNormalna& obj)
{
	os << obj.naziv << " " << obj.tezina << " " << obj.duzina;
	return os;
}
