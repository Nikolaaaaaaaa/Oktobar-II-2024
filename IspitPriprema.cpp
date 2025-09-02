#include "IspitPriprema.h"

IspitPriprema::IspitPriprema(int _uk)
{
	uk = _uk;
	tr = 0;
	niz = new IspitniMaterijal * [uk];
}

IspitPriprema::~IspitPriprema()
{
	if (niz != nullptr)
	{
		for (int i = 0; i < tr; i++)
			delete niz[i];
		delete[]niz;
	}
}

void IspitPriprema::Dodaj(IspitniMaterijal* obj)
{
	if (tr == uk)
	{
		cout << "ERROR::Dodaj IspitPriprema kapacitet pun !!!" << endl;
		return;
	}
	niz[tr++] = obj;

}

void IspitPriprema::Obrisi(int id)
{
	if (id < 0 || id >= tr)
	{
		cout << "ERROR::Obrisi Ne postoji materijal sa id koji si naveo !!!" << endl;
		return;
	}
	if (niz[id - 1]->GetStatus() == true)
	{
		cout << "ERROR::Obrisi Ne mozes obrisati vec savladan materijal !!!" << endl;
		return;
	}
	for (int i = id - 1; i < tr - 1; i++)
		niz[i] = niz[i + 1];
	tr--;
}

void IspitPriprema::Savladaj(int id)
{
	if (id < 0 || id >= tr)
	{
		cout << "ERROR::Savladaj Ne postoji materijal sa id koji si naveo !!!" << endl;
		return;
	}
	if (niz[id - 1]->GetStatus() == true)
	{
		cout << "ERROR::Savladaj Maaterijal sa id koji si naveo je vec savladan !!!" << endl;
		return;
	}
	niz[id - 1]->SetSavladan();
}

int IspitPriprema::UkupnoSavladanih()
{
	int count = 0;
	for (int i = 0; i < tr; i++)
	{
		if (niz[i]->GetStatus() == true)
			count++;
	}

	return count;
}

float IspitPriprema::UkupnoVreme(float procena)
{
	float sum = 0;
	for (int i = 0; i < tr; i++)
		sum += niz[i]->GetVreme(procena);
	return sum;
}

void IspitPriprema::VratiNaj(float procena, IspitniMaterijal** min, IspitniMaterijal** max)
{
	int imax=0, imin=0;
	for (int i = 1; i < tr; i++)
	{
		if (niz[i]->GetVreme(procena) > niz[imax]->GetVreme(procena))
			imax = i;
		if (niz[i]->GetVreme(procena) < niz[imin]->GetVreme(procena))
			imin = i;
	}
	*min = niz[imin];
	*max = niz[imax];
}

ostream& operator<<(ostream& os, const IspitPriprema& obj)
{
	os << "Ukupno: " << obj.uk << " Trenutno: " << obj.tr << endl;
	for (int i = 0; i < obj.tr; i++)
		os << *obj.niz[i] << endl;
	return os;
}
