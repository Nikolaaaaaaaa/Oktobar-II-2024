#pragma once
#include "iostream"
#include "fstream"
using namespace std;

template <typename T>
class Ispit
{
private:
	T* niz;
	int uk;
	int tr;
public:
	Ispit(int _uk);
	/*~Ispit();*/

	void Dodaj(T& obj);
	void Izbaci(int pocetni, int komada);
	float Ukupno();
	int UkupniBrojVrednost(float vrednost, float& sum);
	void minMax(int pocetni, int zavrsni, T& min, T& max);

	void Sacuvaj(const char* fajl);
	void Ucitaj(const char* fajl);

	friend ostream& operator<<(ostream& os, const Ispit<T>& obj) {
		os << obj.uk << endl;
		os << obj.tr << endl;
		for (int i = 0; i < obj.tr; i++)
			os << obj.niz[i] << endl; //operator<<
		return os;
	}
};

template<typename T>
inline Ispit<T>::Ispit(int _uk)
{
	uk = _uk;
	tr = 0;
	niz = new T[uk];
}

template<typename T>
inline void Ispit<T>::Dodaj(T& obj)
{
	if (tr == uk)
	{
		throw "ERROR::Dodaj Pun niz!!!";
	}
	niz[tr++] = obj;//operator=
}

template<typename T>
inline void Ispit<T>::Izbaci(int pocetni, int komada)
{
	if (pocetni < 0 || pocetni + komada - 1>tr)
		throw"ERROR::Izbaci Out of range !!!";
	for (int count = 0; count < komada; count++)
	{
		for (int i = pocetni; i < tr - 1; i++)
		{
			niz[i] = niz[i + 1];
		}
		tr--;
	}
}

template<typename T>
inline float Ispit<T>::Ukupno()
{
	float sum = 0;
	for (int i = 0; i < tr; i++)
		sum = niz[i] + sum; //operator+(float)
	return sum;
}

template<typename T>
inline int Ispit<T>::UkupniBrojVrednost(float vrednost, float& sum)
{
	int count = 0;
	for (int i = 0; i < tr; i++)
	{
		if (niz[i] > vrednost) //operator>(float)
		{
			count++;
			sum = niz[i] + sum;
		}
	}
	return count;
}

template<typename T>
inline void Ispit<T>::minMax(int pocetni, int zavrsni, T& min, T& max)
{
	if (pocetni<0 || pocetni>zavrsni || pocetni == zavrsni || zavrsni > tr)
		throw"ERROR::minMax Out of range !!!";
	int imin = pocetni;
	int imax = pocetni;
	for (int i = pocetni + 1; i <= zavrsni; i++)
	{
		if (niz[i] > niz[imax]) //operator>(T)
			imax = i;
		if (niz[i] < niz[imin]) //operator<(T)
			imin = i;
	}
	min = niz[imin];
	max = niz[imax];
}

template<typename T>
inline void Ispit<T>::Sacuvaj(const char* fajl)
{
	fstream izlaz;
	izlaz.open(fajl, ios::out);
	if (izlaz.good())
	{
		izlaz << uk << endl;
		izlaz << tr << endl;
		for (int i = 0; i < tr; i++)
			izlaz << niz[i] << endl;
	}
	else
	{
		throw "ERROR::Sacuvaj Greska sa fajlom !!!";
	}
}

template<typename T>
inline void Ispit<T>::Ucitaj(const char* fajl)
{
	fstream ulaz;
	ulaz.open(fajl, ios::in);
	if (ulaz.good())
	{
		ulaz >> uk;
		ulaz >> tr;
		for (int i = 0; i < tr; i++)
			ulaz >> niz[i]; //operator>>
	}
	else
	{
		throw "ERROR::Ucitaj Greska sa fajlom !!!";
	}
}
