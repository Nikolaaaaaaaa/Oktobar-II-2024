#pragma once
#include "Lekcija.h"
#include "Zadatak.h"

class IspitPriprema
{
private:
	IspitniMaterijal** niz;
	int uk; //kapacitet ukupan
	int tr; //trenutan broj objekata u nizu
public:
	IspitPriprema(int _uk);
	~IspitPriprema();

	void Dodaj(IspitniMaterijal* obj);
	void Obrisi(int id);
	void Savladaj(int id);
	int UkupnoSavladanih();
	float UkupnoVreme(float procena);
	void VratiNaj(float procena, IspitniMaterijal** min, IspitniMaterijal** max);

	friend ostream& operator<<(ostream& os, const IspitPriprema& obj);

};