#pragma once
#include "iostream"
#include "fstream"
using namespace std;

class IspitniMaterijal
{
protected:
	int id;
	float tezina;
	bool status; //false->nije savladan , true->jeste savladan
public:
	virtual ~IspitniMaterijal() = default;

	virtual void print(ostream& os)const = 0;

	//geteri
	virtual bool GetStatus()const { return status; };
	virtual inline float GetVreme(float procena)const = 0;

	//seteri
	virtual void SetSavladan() { status = true; };

};

inline ostream& operator<<(ostream& os, const IspitniMaterijal& obj) {
	obj.print(os);
	return os;
}